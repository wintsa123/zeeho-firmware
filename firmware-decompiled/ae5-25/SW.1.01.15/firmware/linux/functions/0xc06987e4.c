// 功能：套接字加入 IPv6 任播组：校验权限/地址、查找路由并分配引用记录，加入设备 anycast 列表。
// 名称：ipv6_sock_ac_join
// 地址：0xc06987e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_sock_ac_join(int param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = iRam00000000;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x1c8);
  }
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/anycast.c",0x3f);
    dump_stack();
  }
  iVar1 = ns_capable(DAT_c082e2f8,0xc);
  if (iVar1 == 0) {
    return -1;
  }
  if ((*param_3 == -1) || (iVar1 = ipv6_chk_addr(&DAT_c082e2c8,param_3,0), iVar1 != 0)) {
    return -0x16;
  }
  puVar2 = (undefined4 *)sock_kmalloc(param_1,0x18,0x24000c0);
  if (puVar2 == (undefined4 *)0x0) {
    return -0xc;
  }
  puVar2[5] = 0;
  uVar3 = *(undefined4 *)(param_3 + 4);
  uVar4 = *(undefined4 *)(param_3 + 8);
  uVar5 = *(undefined4 *)(param_3 + 0xc);
  *puVar2 = *(undefined4 *)param_3;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  if (param_2 == 0) {
    iVar1 = rt6_lookup(&DAT_c082e2c8,param_3,0,0,0);
    if (iVar1 != 0) {
      iVar8 = *(int *)(iVar1 + 0xc);
      dst_release();
      goto joined_r0xc06988d2;
    }
    if (iVar8 != 0) {
      iVar8 = __dev_get_by_flags(&DAT_c082e2c8,1,9);
      goto joined_r0xc06988d2;
    }
  }
  else {
    iVar8 = __dev_get_by_index(&DAT_c082e2c8,param_2);
joined_r0xc06988d2:
    if (iVar8 == 0) {
LAB_c06988d4:
      iVar8 = -0x13;
      goto LAB_c06988ac;
    }
    iVar1 = *(int *)(iVar8 + 0x1c4);
    if (iVar1 == 0) {
      if (param_2 != 0) goto LAB_c06988d4;
    }
    else {
      iVar7 = *(int *)(iVar1 + 0xa8);
      puVar2[4] = *(undefined4 *)(iVar8 + 0xc0);
      iVar8 = ipv6_chk_prefix(param_3,iVar8);
      if (iVar7 != 0 || iVar8 != 0) {
        iVar8 = __ipv6_dev_ac_inc(iVar1,param_3);
        if (iVar8 == 0) {
          puVar2[5] = *(undefined4 *)(iVar6 + 0x54);
          *(undefined4 **)(iVar6 + 0x54) = puVar2;
          return 0;
        }
        goto LAB_c06988ac;
      }
    }
  }
  iVar8 = -99;
LAB_c06988ac:
  sock_kfree_s(param_1,puVar2,0x18);
  return iVar8;
}

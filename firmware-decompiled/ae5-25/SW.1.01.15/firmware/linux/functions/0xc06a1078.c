// 功能：功能未能确认；可见对 addrconf_del_dad_work、ipv6_ifa_notify 的调用。
// 名称：addrconf_dad_completed
// 地址：0xc06a1078
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void addrconf_dad_completed(int param_1,int param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_38 [20];

  iVar6 = **(int **)(param_1 + 100);
  addrconf_del_dad_work();
  ipv6_ifa_notify(0x14,param_1);
  *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
  if (*(short *)(param_1 + 0x2a) != 0x20) {
LAB_c06a10aa:
    __local_bh_enable_ip(0xc06a10aa,0x200);
    goto joined_r0xc06a1118;
  }
  iVar3 = *(int *)(param_1 + 100);
  for (iVar4 = *(int *)(iVar3 + 8); iVar3 + 4 != iVar4; iVar4 = *(int *)(iVar4 + 4)) {
    if (0x20 < *(ushort *)(iVar4 + -0x4a)) break;
    if ((param_1 != iVar4 + -0x74 && *(ushort *)(iVar4 + -0x4a) == 0x20) &&
       ((*(uint *)(iVar4 + -0x50) & 0xcc) == 0x80)) goto LAB_c06a10aa;
  }
  if (*(int *)(iVar3 + 0xa8) == 0) {
    if (*(int *)(iVar3 + 0xb4) != 0) goto LAB_c06a115a;
  }
  else if (*(int *)(iVar3 + 0xb4) == 2) {
LAB_c06a115a:
    if (*(int *)(iVar3 + 0xc4) != 0) {
      uVar5 = *(uint *)(iVar6 + 0x140);
      __local_bh_enable_ip(0xc06a10aa,0x200);
      ipv6_mc_dad_complete(*(undefined4 *)(param_1 + 100));
      if ((uVar5 & 8) == 0) {
        iVar4 = ipv6_get_lladdr(iVar6,auStack_38,0x40);
        if (iVar4 != 0) {
          return;
        }
        ndisc_send_rs(iVar6,auStack_38,&DAT_c06fd0c4);
        *(int *)(((uint)auStack_38 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_38 & 0xffffe000) + 4) + 0x200;
        iVar6 = *(int *)(param_1 + 100);
        uVar7 = *(uint *)(iVar6 + 200);
        uVar5 = prandom_u32();
        uVar5 = uVar5 % 0x30d41 + 900000;
        uVar1 = (ulonglong)uVar5 * (ulonglong)uVar7;
        uVar7 = uVar5 * ((int)uVar7 >> 0x1f) + (int)(uVar1 >> 0x20);
        uVar1 = (uVar1 & 0xffffffff) * 0x431bde82 + ((uVar1 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar5 = (uint)(uVar1 >> 0x20);
        uVar8 = (uint)((ulonglong)uVar7 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
        lVar2 = (ulonglong)uVar7 * 0x431bde82 +
                (ulonglong)CONCAT14(CARRY4(uVar8,uVar5),uVar8 + uVar5);
        *(uint *)(iVar6 + 0x184) = (uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) << 0xe;
        *(undefined1 *)(*(int *)(param_1 + 100) + 0x188) = 1;
        *(uint *)(*(int *)(param_1 + 100) + 0x78) = *(uint *)(*(int *)(param_1 + 100) + 0x78) | 0x10
        ;
        addrconf_mod_rs_timer
                  (*(int *)(param_1 + 100),*(undefined4 *)(*(int *)(param_1 + 100) + 0x184));
        __local_bh_enable_ip(0xc06a118e,0x200);
      }
      goto joined_r0xc06a1118;
    }
  }
  __local_bh_enable_ip(0xc06a10aa,0x200);
  ipv6_mc_dad_complete(*(undefined4 *)(param_1 + 100));
joined_r0xc06a1118:
  if ((param_2 != 0) && (_DAT_c084f494 != (code *)0x0)) {
    (*_DAT_c084f494)(&DAT_c082e2c8);
  }
  if (*(int *)(param_1 + 0x24) << 0x1f < 0) {
    addrconf_verify_rtnl();
    return;
  }
  return;
}

// 功能：校验并执行 ICMP 重定向：检查新网关是否可达、是否属于本机网段，查找或创建邻居并更新 FIB 重定向异常，最后通知网络事件链。
// 名称：__ip_do_redirect
// 地址：0xc0651ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc065208c) */
/* WARNING: Removing unreachable block (ram,0xc065209c) */
/* WARNING: Removing unreachable block (ram,0xc06520a2) */
/* WARNING: Removing unreachable block (ram,0xc06520a4) */
/* WARNING: Removing unreachable block (ram,0xc06520ae) */
/* WARNING: Removing unreachable block (ram,0xc06520b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __ip_do_redirect(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  int iStack_2c;

  iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
  uStack_38 = *(uint *)(iVar3 + 4);
  if ((int)((uint)*(byte *)(iVar3 + 1) << 0x1d) < 0) {
    return;
  }
  uVar4 = *(uint *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0xc);
  if (*(uint *)(param_1 + 100) != uVar4) {
    return;
  }
  iVar8 = *(int *)(param_2 + 0x14);
  iVar3 = *(int *)(iVar8 + 0x1bc);
  if (iVar3 == 0) {
    return;
  }
  if (uStack_38 == uVar4) {
    return;
  }
  if (*(int *)(iVar3 + 0x68) == 0) {
    if (_DAT_00000010 == 0) goto LAB_c0651f2a;
  }
  else {
    if (_DAT_00000010 == 0) {
      return;
    }
LAB_c0651f2a:
    if (*(int *)(iVar3 + 0x74) == 0) {
      return;
    }
  }
  if (uStack_38 == 0xffffffff || (uStack_38 & 0xf0) == 0xe0) {
    return;
  }
  if ((uStack_38 & 0xff) == 0) {
    return;
  }
  if ((iRam0000001c == 0) && (*(int *)(iVar3 + 0x80) == 0)) {
    iVar2 = inet_addr_onlink(iVar3,uStack_38);
    if (iVar2 == 0) {
      return;
    }
    if (((iRam00000014 != 0) || (*(int *)(iVar3 + 0x78) != 0)) &&
       (iVar3 = ip_fib_check_default(uStack_38,iVar8), iVar3 != 0)) {
      return;
    }
  }
  else {
    iVar3 = inet_addr_type(&DAT_c082e2c8,uStack_38);
    if (iVar3 != 1) {
      return;
    }
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_40 & 0xffffe000) + 4) + 0x200;
  uVar4 = uStack_38;
  if ((*(uint *)(uVar5 + 0x140) & 0x18) != 0) {
    uVar4 = 0;
  }
  for (piVar7 = *(int **)(iRam00000000 +
                         (_DAT_00000008 * (uVar5 ^ uVar4) >> (0x20U - _SUB_00000004 & 0xff)) * 4);
      piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
    if ((uVar5 == piVar7[0x2a]) && (piVar7[0x2b] == uVar4)) {
      piVar6 = piVar7 + 5;
      HintPreloadData(piVar6);
      goto LAB_c0651fd4;
    }
  }
  goto LAB_c065205a;
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar6);
    if (bVar1) break;
LAB_c0651fd4:
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    if (iVar3 == 0) goto LAB_c0651fec;
  }
  *piVar6 = iVar3 + 1;
LAB_c0651fec:
  if (iVar3 != 0) {
    __local_bh_enable_ip(0xc065205a,0x200);
    goto LAB_c0651ff8;
  }
LAB_c065205a:
  __local_bh_enable_ip(0xc065205a,0x200);
  piVar7 = (int *)__neigh_create(&DAT_c083054c,&uStack_38,*(undefined4 *)(param_1 + 0xc),1);
LAB_c0651ff8:
  if (piVar7 < 0xfffff001) {
    if ((*(byte *)((int)piVar7 + 0x49) & 0xde) == 0) {
      if (*(int *)((int)piVar7 + 0x40) != -30000) {
        *(undefined4 *)((int)piVar7 + 0x40) = 0xffff8ad0;
      }
      if ((*(byte *)((int)piVar7 + 0x49) & 0xda) == 0) {
        __neigh_event_send(piVar7);
      }
    }
    else {
      if (DAT_c082e408 == '\0') {
        uStack_30 = 0;
      }
      else {
        iVar3 = __fib_lookup(&DAT_c082e2c8,param_3,auStack_34,1);
        if (iVar3 == 0) {
          uStack_40 = 0;
          uStack_3c = 0;
          update_or_create_fnhe(iStack_2c + 0x44,*(undefined4 *)(param_3 + 0x24),uStack_38);
        }
      }
      if (param_4 != 0) {
        *(undefined2 *)(param_1 + 0x36) = 0xfffe;
      }
      call_netevent_notifiers(1,piVar7);
    }
    piVar6 = (int *)((int)piVar7 + 0x14);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      neigh_destroy(piVar7);
    }
  }
  return;
}

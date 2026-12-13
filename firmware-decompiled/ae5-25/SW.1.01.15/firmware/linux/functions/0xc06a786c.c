// 功能：功能未能确认；可见对 warn_slowpath_null、fib6_walk_continue 的调用。
// 名称：ipv6_route_seq_next
// 地址：0xc06a786c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a790c) */

int ipv6_route_seq_next(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x48);
  if ((param_2 == 0) || (iVar1 = *(int *)(param_2 + 0x50), iVar1 == 0)) {
    while( true ) {
      iVar1 = *(int *)(iVar5 + 8);
      if (*(int *)(iVar5 + 0x3c) != *(int *)(iVar1 + 0x14)) {
        *(int *)(iVar5 + 0x3c) = *(int *)(iVar1 + 0x14);
        *(int *)(iVar5 + 0xc) = iVar1;
        *(undefined4 *)(iVar5 + 0x14) = 0;
        if (*(int *)(iVar5 + 0x1c) != 0) {
          warn_slowpath_null("net/ipv6/ip6_fib.c",0x80a,*(int *)(iVar5 + 0x1c),iVar1,param_4);
        }
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar5 + 0x20);
      }
      iVar1 = fib6_walk_continue(iVar5);
      if (0 < iVar1) break;
      if (iVar1 != 0) {
        fib6_walker_unlink_constprop_0(iVar5);
        return 0;
      }
      fib6_walker_unlink_constprop_0(iVar5);
      piVar4 = *(int **)(iVar5 + 0x38);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      iVar1 = *piVar4;
      *(int *)(iVar5 + 0x38) = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      __memzero(iVar5,0x2c);
      *(undefined4 *)(iVar5 + 0x24) = 0xc06a6f89;
      iVar1 = *(int *)(iVar5 + 0x38) + 0xc;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(int *)(iVar5 + 0x28) = iVar5;
      *(int *)(iVar5 + 8) = iVar1;
      *(int *)(iVar5 + 0xc) = iVar1;
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x38) + 0x20);
      *(int *)iVar5 = iVar5;
      *(int *)(iVar5 + 4) = iVar5;
      *(undefined4 *)(iVar5 + 0x3c) = uVar3;
      fib6_walker_link(&DAT_c082e2c8,iVar5);
    }
    if (param_2 != 0) {
      uVar2 = *param_3;
      *param_3 = uVar2 + 1;
      param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
    }
    iVar1 = *(int *)(iVar5 + 0x10);
  }
  else {
    uVar2 = *param_3;
    *param_3 = uVar2 + 1;
    param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  }
  return iVar1;
}

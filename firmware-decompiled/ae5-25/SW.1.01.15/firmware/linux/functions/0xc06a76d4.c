// 功能：RTM_GETROUTE 批量导出 IPv6 FIB：分配遍历器并遍历表，用 fib6_walk 输出路由，支持断点续导。
// 名称：inet6_dump_fib
// 地址：0xc06a76d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06a7714) */
/* WARNING: Removing unreachable block (ram,0xc06a780c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int inet6_dump_fib(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  undefined4 *puStack_2c;

  iStack_40 = *(int *)(param_2 + 0x28);
  iVar1 = *(int *)(param_2 + 0x30);
  uVar7 = *(uint *)(param_2 + 0x2c);
  iStack_3c = param_1;
  if (iVar1 == 0) {
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 0x10) = 0xc06a756d;
    *(undefined4 *)(param_2 + 0x34) = uVar4;
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x2088020);
    if (iVar1 == 0) {
      return -0xc;
    }
    *(int *)(param_2 + 0x30) = iVar1;
    *(undefined4 *)(iVar1 + 0x24) = 0xc06a7199;
  }
  *(int **)(iVar1 + 0x28) = &iStack_34;
  iStack_34 = iStack_3c;
  puStack_2c = &DAT_c082e2c8;
  iStack_30 = param_2;
  if (iStack_40 == 0) {
    if (piRam00000000 == (int *)0x0) {
      *(undefined4 *)(param_2 + 0x28) = 1;
      *(undefined4 *)(param_2 + 0x2c) = 0;
    }
    else {
      uVar8 = (uint)&iStack_40 & 0xffffe000;
      uVar6 = 0;
      piVar5 = piRam00000000;
      do {
        if (uVar7 <= uVar6) {
          iVar1 = *(int *)(param_2 + 0x30);
          *(int **)(iVar1 + 8) = piVar5 + 3;
          if (*(int *)(param_2 + 0x38) == 0) {
            *(undefined4 *)(iVar1 + 0x1c) = 0;
            *(undefined4 *)(iVar1 + 0x20) = 0;
            *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 0x200;
            iVar2 = fib6_walk(&DAT_c082e2c8,iVar1);
            __local_bh_enable_ip(0xc06a773e,0x200);
            if (0 < iVar2) {
              *(undefined4 *)(param_2 + 0x38) = 1;
              *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x14);
              iStack_40 = 0;
              goto LAB_c06a777e;
            }
          }
          else {
            iVar3 = piVar5[8];
            iVar2 = *(int *)(param_2 + 0x3c);
            bVar9 = iVar2 != iVar3;
            if (bVar9) {
              *(int *)(param_2 + 0x3c) = iVar3;
              uVar4 = *(undefined4 *)(iVar1 + 0x20);
              iVar2 = *(int *)(iVar1 + 8);
              *(undefined4 *)(iVar1 + 0x14) = 0;
            }
            else {
              uVar4 = 0;
            }
            *(undefined4 *)(iVar1 + 0x1c) = uVar4;
            if (bVar9) {
              *(int *)(iVar1 + 0xc) = iVar2;
            }
            *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 0x200;
            iVar2 = fib6_walk_continue(iVar1);
            __local_bh_enable_ip(0xc06a77b2,0x200);
            if (0 < iVar2) goto LAB_c06a777e;
            fib6_walker_unlink_constprop_0(iVar1);
            *(undefined4 *)(param_2 + 0x38) = 0;
          }
          if (iVar2 != 0) goto LAB_c06a777e;
        }
        piVar5 = (int *)*piVar5;
        uVar6 = uVar6 + 1;
      } while (piVar5 != (int *)0x0);
      iStack_40 = 1;
      iVar2 = 0;
LAB_c06a777e:
      *(uint *)(param_2 + 0x2c) = uVar6;
      *(int *)(param_2 + 0x28) = iStack_40;
      if (iVar2 < 0) goto LAB_c06a778c;
    }
  }
  else {
    *(int *)(param_2 + 0x28) = iStack_40;
    *(undefined4 *)(param_2 + 0x2c) = 0;
  }
  iVar2 = *(int *)(iStack_3c + 0x54);
  if (0 < iVar2) {
    return iVar2;
  }
LAB_c06a778c:
  fib6_dump_end(param_2);
  return iVar2;
}

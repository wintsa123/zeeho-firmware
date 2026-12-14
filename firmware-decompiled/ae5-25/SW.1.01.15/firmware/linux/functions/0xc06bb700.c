// 功能：IPv6 xfrm按地址查找入站状态：遍历地址候选调用xfrm_state_lookup_byaddr，检查过期后返回或释放状态。
// 名称：xfrm6_input_addr
// 地址：0xc06bb700
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_input_addr(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;

  piVar9 = *(int **)(param_1 + 0x50);
  if ((piVar9 == (int *)0x0) || (*piVar9 != 1)) {
    piVar9 = (int *)secpath_dup(piVar9);
    if (piVar9 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar2 = *(int **)(param_1 + 0x50);
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar8 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        __secpath_destroy();
      }
    }
    *(int **)(param_1 + 0x50) = piVar9;
  }
  if (piVar9[1] == 5) {
    return 0xffffffff;
  }
  iVar8 = 0;
  do {
    iVar3 = xfrm_state_lookup_byaddr
                      (&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x88),param_2,param_3,param_4,10);
    if (iVar3 != 0) goto LAB_c06bb788;
    while (iVar8 = iVar8 + 1, iVar8 != 0) {
      puVar6 = param_2;
      if (iVar8 != 1) {
        puVar6 = &DAT_c06fd0e4;
      }
      iVar3 = xfrm_state_lookup_byaddr
                        (&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x88),puVar6,&DAT_c06fd0e4,param_4,
                         10);
      if (iVar3 != 0) {
LAB_c06bb788:
        if ((((iVar8 == 0) || ((int)((uint)*(byte *)(iVar3 + 0x99) << 0x1c) < 0)) &&
            (*(char *)(iVar3 + 0x84) == '\x02')) &&
           ((iVar4 = xfrm_state_check_expire(iVar3), iVar4 == 0 &&
            (iVar4 = (**(code **)(*(int *)(iVar3 + 0x1e0) + 0x14))(iVar3,param_1), 0 < iVar4)))) {
          iVar8 = *(int *)(param_1 + 0x50);
          iVar4 = *(int *)(iVar8 + 4);
          *(int *)(iVar8 + 4) = iVar4 + 1;
          *(int *)(iVar8 + (iVar4 + 2) * 4) = iVar3;
          uVar10 = *(uint *)(param_1 + 0x54);
          uVar5 = *(uint *)(iVar3 + 0x170);
          uVar7 = *(uint *)(iVar3 + 0x178);
          *(uint *)(iVar3 + 0x170) = uVar5 + uVar10;
          *(uint *)(iVar3 + 0x174) = *(int *)(iVar3 + 0x174) + (uint)CARRY4(uVar5,uVar10);
          *(uint *)(iVar3 + 0x178) = uVar7 + 1;
          *(uint *)(iVar3 + 0x17c) = *(int *)(iVar3 + 0x17c) + (uint)(0xfffffffe < uVar7);
          return 1;
        }
        piVar9 = (int *)(iVar3 + 0x18);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          iVar4 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          __xfrm_state_destroy(iVar3);
        }
      }
      if (iVar8 == 2) {
        return 0xffffffff;
      }
    }
  } while( true );
}

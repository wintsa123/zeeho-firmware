// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 DAT_000d3514，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a6cc0
// 地址：0xa6cc0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a6cc0(uint *param_1,int param_2,undefined **param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int *piVar7;
  int *piVar6;
  uint uVar8;
  uint uVar9;
  int iVar10;

  ppuVar4 = &__DT_PLTGOT;
  if (0 < (int)param_3) {
    ppuVar5 = (undefined **)0x0;
    while( true ) {
      uVar2 = param_1[1];
      uVar9 = 0;
      do {
        uVar1 = 1 - uVar2;
        uVar8 = 0;
        if ((int)uVar1 < 1) {
          uVar1 = *param_1;
        }
        else {
          if (uVar1 != 0x20) {
            ppuVar4 = (undefined **)*param_1;
          }
          uVar8 = 0;
          if (uVar1 != 0x20) {
            uVar8 = (int)ppuVar4 << (uVar1 & 0xff);
          }
          uVar1 = FUN_00099df8(param_1 + 2);
          uVar2 = param_1[1] + 0x20;
          *param_1 = uVar1;
        }
        uVar2 = uVar2 - 1;
        param_1[1] = uVar2;
        ppuVar4 = (undefined **)(((uVar1 >> (uVar2 & 0xff) | uVar8) & 1) + uVar9 * 2);
        uVar9 = (uint)*(short *)(&DAT_000d3514 + (int)ppuVar4 * 2);
      } while (0 < (int)uVar9);
      if (uVar9 == 0) {
        iVar3 = 2;
        iVar10 = 0;
      }
      else {
        iVar3 = (~uVar9 & 0xf) + 1;
        iVar10 = (int)(~uVar9 << 0x14) >> 0x18;
      }
      ppuVar4 = (undefined **)((int)ppuVar5 + iVar3);
      if ((int)param_3 < (int)ppuVar4) {
        return 0xffffffff;
      }
      if ((int)ppuVar5 < (int)ppuVar4) {
        piVar6 = (int *)(param_2 + (int)ppuVar5 * 4);
        do {
          piVar7 = piVar6 + 1;
          *piVar6 = iVar10;
          piVar6 = piVar7;
        } while (piVar7 != (int *)(param_2 + (int)ppuVar4 * 4));
      }
      if (ppuVar4 == param_3) break;
      ppuVar5 = ppuVar4;
    }
  }
  return 0;
}

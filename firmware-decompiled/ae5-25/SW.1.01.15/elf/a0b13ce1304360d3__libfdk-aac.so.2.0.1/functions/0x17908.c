// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_00099f5c、FUN_0009a1a4，操作全局量 DAT_000c5e24、LAB_000179c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017908
// 地址：0x17908
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00017908(int *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  ppuVar4 = &__DT_PLTGOT;
  if (*param_1 == 0) {
    if (param_3 < 1) {
      return 0;
    }
    uVar6 = 0;
  }
  else {
    if (param_3 < 1) {
      return 0;
    }
    iVar7 = param_1[param_1[10] + 2];
    iVar8 = param_3 + iVar7;
    if (param_1[1] < iVar8) {
      uVar6 = 0x8002;
    }
    else {
      if (param_1[10] < 7) {
        puVar5 = &DAT_000c5e24;
        do {
          uVar1 = param_2[1];
          uVar9 = 0;
          uVar2 = 8 - uVar1;
          if ((int)uVar2 < 1) {
            uVar2 = *param_2;
          }
          else {
            if (uVar2 != 0x20) {
              puVar5 = (undefined4 *)*param_2;
            }
            uVar9 = 0;
            if (uVar2 != 0x20) {
              uVar9 = (int)puVar5 << (uVar2 & 0xff);
            }
            uVar2 = FUN_00099df8(param_2 + 2);
            uVar1 = param_2[1] + 0x20;
            *param_2 = uVar2;
          }
          iVar3 = *param_1;
          param_2[1] = uVar1 - 8;
          uVar9 = uVar2 >> (uVar1 - 8 & 0xff) | uVar9;
          puVar5 = (undefined4 *)(uVar9 & 0xff);
          *(char *)(iVar3 + iVar7) = (char)uVar9;
          iVar7 = iVar7 + 1;
        } while (iVar8 != iVar7);
        iVar7 = param_1[10];
        param_1[10] = iVar7 + 1;
        param_1[iVar7 + 3] = param_1[iVar7 + 2] + param_3;
        return 0;
      }
      uVar6 = 0x8003;
    }
  }
  uVar1 = param_2[1];
  if ((uint)(param_3 * 8) < uVar1) {
    ppuVar4 = (undefined **)param_2[9];
    if (ppuVar4 == (undefined **)0x0) {
      param_2[1] = uVar1 + param_3 * -8;
      return uVar6;
    }
  }
  else {
    uVar2 = param_2[9];
    if (uVar2 == 0) {
      FUN_0009a184(param_2 + 2);
      uVar2 = param_2[9];
      goto LAB_000179c2;
    }
    if (uVar1 == 0) goto LAB_000179c2;
  }
  FUN_00099f5c(param_2 + 2,*param_2,uVar1,ppuVar4,param_4);
  uVar2 = param_2[9];
LAB_000179c2:
  *param_2 = 0;
  param_2[1] = 0;
  FUN_0009a1a4(param_2 + 2,param_3 * 8,uVar2 & 0xff);
  return uVar6;
}

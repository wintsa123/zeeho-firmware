// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02d10b50、FUN_ram_02e66fbe、FUN_ram_02e67004、FUN_ram_02e6e2ca，操作全局量 LAB_ram_02e670b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6704a
// 地址：0x2e6704a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6704a(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_gp;

  FUN_ram_02e6e2b4();
  for (piVar3 = (int *)(unaff_gp + -0x1e4b0);
      (piVar3 != (int *)(unaff_gp + -0x1e390) && ((int)piVar3 - (unaff_gp + -0x1e4b0) < 0x100));
      piVar3 = piVar3 + 8) {
    if (*piVar3 == 0) {
      for (puVar2 = (undefined4 *)(unaff_gp + -0x1e530);
          puVar2 != (undefined4 *)(unaff_gp + -0x1e4b0); puVar2 = puVar2 + 0x10) {
        if ((0xff < (int)puVar2 - (unaff_gp + -0x1e530)) ||
           (iVar1 = FUN_ram_02d10b50(param_3,*puVar2), iVar1 == 0)) {
          uVar4 = puVar2[2];
          piVar3[1] = param_3;
          *piVar3 = param_2;
          piVar3[2] = param_1;
          piVar3[5] = (int)puVar2;
          FUN_ram_02e66fbe(piVar3,uVar4);
          iVar1 = (*(code *)puVar2[3])(puVar2,piVar3,(code *)puVar2[3]);
          if (iVar1 == 0) {
            piVar3[4] = 1;
          }
          else {
            piVar3[4] = 0;
            *piVar3 = 0;
          }
          FUN_ram_02e67004(piVar3,puVar2[2]);
          if (*(int *)(unaff_gp + 0x2dcc) == 0) {
            *(int **)(unaff_gp + 0x2dcc) = piVar3;
          }
          FUN_ram_02e6e2ca();
          if (iVar1 == 0) {
            return 0;
          }
          piVar3 = (int *)FUN_ram_02e6cea4();
          *piVar3 = iVar1;
          return 0xffffffff;
        }
      }
      FUN_ram_02e6e2ca();
      puVar2 = (undefined4 *)FUN_ram_02e6cea4();
      uVar4 = 0x13;
      goto LAB_ram_02e670b6;
    }
  }
  FUN_ram_02e6e2ca();
  puVar2 = (undefined4 *)FUN_ram_02e6cea4();
  uVar4 = 0xc;
LAB_ram_02e670b6:
  *puVar2 = uVar4;
  return 0xffffffff;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194b762、FUN_41948a44、FUN_4194b94c、FUN_4194b880，操作全局量 LAB_4194b9e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4194b9d2
// 地址：0x4194b9d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b9d2(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

LAB_4194b9e4:
  if (0x80 < (int)param_2 - (int)param_1) {
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_4194b762(param_1,param_1 + 2,param_1 + ((int)param_2 - (int)param_1 >> 4) * 2,param_2 + -2
                   ,param_4);
      puVar8 = param_1 + 4;
      puVar6 = param_2;
      do {
        puVar7 = puVar8 + -2;
        iVar2 = FUN_41948a44(param_4,puVar7,param_1);
        if (iVar2 == 0) {
          do {
            puVar5 = puVar6;
            puVar6 = puVar5 + -2;
            iVar2 = FUN_41948a44(param_4,param_1,puVar6);
          } while (iVar2 != 0);
          if (puVar6 <= puVar7) goto code_r0x4194ba72;
          uVar3 = puVar8[-2];
          uVar4 = puVar8[-1];
          uVar1 = puVar5[-1];
          *puVar7 = *puVar6;
          puVar8[-1] = uVar1;
          *puVar6 = uVar3;
          puVar5[-1] = uVar4;
        }
        puVar8 = puVar8 + 2;
      } while( true );
    }
    FUN_4194b94c(param_1,param_2,param_2,param_4);
    do {
      puVar6 = param_2 + -2;
      uVar1 = *puVar6;
      uVar3 = param_2[-1];
      uVar4 = param_1[1];
      *puVar6 = *param_1;
      param_2[-1] = uVar4;
      FUN_4194b880(param_1,0,(int)puVar6 - (int)param_1 >> 3,uVar1,uVar3,param_4);
      param_2 = puVar6;
    } while (8 < (int)puVar6 - (int)param_1);
  }
  return;
code_r0x4194ba72:
  FUN_4194b9d2(puVar7,param_2,param_3,param_4);
  param_2 = puVar7;
  goto LAB_4194b9e4;
}

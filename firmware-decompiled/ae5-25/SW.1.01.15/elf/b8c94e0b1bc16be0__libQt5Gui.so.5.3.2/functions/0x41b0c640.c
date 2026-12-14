// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41adba80、FUN_41b0bb76。
// 名称：FUN_41b0c640
// 地址：0x41b0c640
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0c640(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  puVar4 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)*puVar4;
  puVar6 = (undefined4 *)*puVar5;
  puVar2 = (undefined4 *)*puVar6;
  puVar7 = (undefined4 *)*puVar2;
  puVar8 = (undefined4 *)*puVar7;
  puVar9 = (undefined4 *)*puVar8;
  puVar3 = (undefined4 *)*puVar9;
  puVar1 = (undefined4 *)*puVar3;
  FUN_41adba80(*puVar1);
  FUN_41b0bb76(*(undefined2 *)puVar1[1],param_2);
  FUN_41adba80(puVar3[1],param_2);
  FUN_41b0bb76(*(undefined2 *)puVar9[1],param_2);
  FUN_41adba80(puVar8[1],param_2);
  FUN_41b0bb76(*(undefined2 *)puVar7[1],param_2);
  FUN_41adba80(puVar2[1],param_2);
  FUN_41b0bb76(*(undefined2 *)puVar6[1],param_2);
  FUN_41adba80(puVar5[1],param_2);
  FUN_41b0bb76(*(undefined2 *)puVar4[1],param_2);
  FUN_41adba80(param_1[1],param_2);
  return;
}

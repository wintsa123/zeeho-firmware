// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41adc2cc。
// 名称：FUN_41b11e5c
// 地址：0x41b11e5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11e5c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *local_14;
  undefined4 uStack_10;

  puVar3 = *(undefined4 **)*param_1;
  uVar1 = *puVar3;
  puVar2 = *(undefined4 **)*param_2;
  uVar5 = puVar3[1];
  uVar4 = *puVar2;
  puVar3[1] = &QArrayData::shared_null;
  *puVar3 = uVar4;
  puVar3[1] = puVar2[1];
  *puVar2 = uVar1;
  puVar2[1] = uVar5;
  local_14 = &QArrayData::shared_null;
  uStack_10 = param_3;
  FUN_41adc2cc(&local_14);
  return;
}

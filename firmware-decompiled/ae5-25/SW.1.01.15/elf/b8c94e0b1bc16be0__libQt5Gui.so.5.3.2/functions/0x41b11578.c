// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b11578
// 地址：0x41b11578
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11578(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined2 *)(param_2 + 4);
  *param_1 = *param_2;
  uVar2 = param_2[1];
  *(undefined2 *)(param_1 + 4) = uVar1;
  param_1[1] = uVar2;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[5] = param_2[5];
  param_2[5] = &QArrayData::shared_null;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b11bbc
// 地址：0x41b11bbc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11bbc(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *param_1 = *param_2;
  uVar2 = *(undefined4 *)(param_2 + 10);
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  uVar1 = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(param_1 + 10) = uVar2;
  *(undefined4 *)(param_2 + 10) = uVar1;
  return;
}

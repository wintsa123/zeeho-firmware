// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b9a974
// 地址：0x41b9a974
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9a974(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 4) = param_2;
  *(undefined4 *)(iVar1 + 8) = param_3;
  return;
}

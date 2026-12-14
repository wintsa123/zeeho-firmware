// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPalette::brush，返回处理结果。
// 名称：FUN_41b4c9c0
// 地址：0x41b4c9c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4c9c0(QPalette *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = (int *)QPalette::brush(param_1,4,param_2,param_4,param_4);
  return *piVar1 + 8;
}

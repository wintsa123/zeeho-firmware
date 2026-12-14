// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::geometry，返回处理结果。
// 名称：FUN_41ae66f4
// 地址：0x41ae66f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae66f4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  QWindow::geometry();
  return (param_4 - param_2) + 1;
}

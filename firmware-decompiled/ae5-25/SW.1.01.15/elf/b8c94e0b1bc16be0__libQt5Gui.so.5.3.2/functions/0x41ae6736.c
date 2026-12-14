// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QWindow::geometry，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae6736
// 地址：0x41ae6736
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41ae6736(int param_1,undefined4 param_2)

{
  QWindow::geometry();
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  return param_1;
}

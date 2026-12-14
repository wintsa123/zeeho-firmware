// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFrame::firstPosition、QTextFrame::lastPosition，返回处理结果。
// 名称：FUN_41b3597e
// 地址：0x41b3597e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b3597e(QTextFrame *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QTextFrame::firstPosition();
  iVar2 = QTextFrame::lastPosition(param_1);
  return iVar2 < iVar1;
}

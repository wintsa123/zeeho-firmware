// 功能：QMainWindow：保存 状态。
// 名称：saveState
// 地址：0x418e410e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::saveState(int) const */

int QMainWindow::saveState(int param_1)

{
  int in_r1;
  int in_r2;
  QDataStream aQStack_30 [28];

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  QDataStream::QDataStream(aQStack_30,param_1,2);
  QDataStream::operator<<(aQStack_30,0xff);
  QDataStream::operator<<(aQStack_30,in_r2);
  FUN_418e5320(*(undefined4 *)(*(int *)(in_r1 + 4) + 0x100),aQStack_30);
  QDataStream::~QDataStream(aQStack_30);
  return param_1;
}

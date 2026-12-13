// 功能：ComPassWord：设置 Message。
// 名称：setMessage
// 地址：0x41ea40f4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::setMessage(QString) */

void ComPassWord::setMessage(int param_1)

{
  QLabel::setText(*(QString **)(*(int *)(param_1 + 0x18) + 0x18));
  return;
}

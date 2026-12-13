// 功能：功能未能确认；可见对 QLabel::setText 的调用。
// 名称：FUN_0015cd3e
// 地址：0x15cd3e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0015cd3e(QString *param_1)

{
  if (param_1 == (QString *)0x0) {
    return;
  }
  QLabel::setText(param_1);
  return;
}

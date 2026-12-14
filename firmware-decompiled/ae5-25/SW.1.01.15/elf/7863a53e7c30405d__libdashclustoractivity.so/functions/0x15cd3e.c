// 功能：设置文本标签辅助：对象非空时调用 QLabel::setText 更新文本。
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

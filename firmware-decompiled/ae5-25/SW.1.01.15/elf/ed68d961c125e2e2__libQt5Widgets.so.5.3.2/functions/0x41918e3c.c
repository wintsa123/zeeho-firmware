// 功能：功能未能确认；可见对 QLabel::text 的调用。
// 名称：informativeText
// 地址：0x41918e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::informativeText() const */

void QMessageBox::informativeText(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x188) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QLabel::text();
  }
  return;
}

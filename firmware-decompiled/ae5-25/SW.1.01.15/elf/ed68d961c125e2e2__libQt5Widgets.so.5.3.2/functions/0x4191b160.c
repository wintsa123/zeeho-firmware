// 功能：功能未能确认；可见对 QLabel::text 的调用。
// 名称：labelText
// 地址：0x4191b160
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::labelText() const */

void QProgressDialog::labelText(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(*(int *)(in_r1 + 4) + 0x154) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    QLabel::text();
  }
  return;
}

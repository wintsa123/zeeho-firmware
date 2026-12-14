// 功能：实现 labelText：处理相关业务逻辑；调用 QProgressDialog::labelText、QLabel::text，根据条件分支处理，返回处理结果。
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

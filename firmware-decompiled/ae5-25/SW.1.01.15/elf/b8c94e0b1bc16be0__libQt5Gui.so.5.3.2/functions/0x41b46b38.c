// 功能：功能未能确认；可见对 QVariant::toInt、QVariant::toString 的调用。
// 名称：toString
// 地址：0x41b46b38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Value::toString() const */

void QCss::Value::toString(void)

{
  int iVar1;
  int *in_r1;
  undefined1 local_18 [12];

  if (*in_r1 == 6) {
    iVar1 = ::QVariant::toInt((bool *)(in_r1 + 2));
    FUN_41ae827e(local_18,*(undefined4 *)
                           (&DAT_41bedba8 + *(short *)(&DAT_41bced34 + iVar1 * 2) * 0x10));
    FUN_41b4c9a6();
  }
  else {
    ::QVariant::toString();
  }
  return;
}

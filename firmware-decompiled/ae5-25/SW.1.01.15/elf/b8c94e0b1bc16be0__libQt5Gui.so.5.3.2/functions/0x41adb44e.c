// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：virtualSiblings
// 地址：0x41adb44e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformScreen::virtualSiblings() const */

void QPlatformScreen::virtualSiblings(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  undefined4 in_r1;

  *in_r0 = &QListData::shared_null;
  if (QListData::shared_null < 2) {
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = in_r1;
  }
  else {
    puVar1 = (undefined4 *)FUN_41adb53e();
    *puVar1 = in_r1;
  }
  return;
}

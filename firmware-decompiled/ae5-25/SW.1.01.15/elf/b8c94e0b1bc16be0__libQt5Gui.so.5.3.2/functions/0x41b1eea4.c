// 功能：功能未能确认；函数体调用了 FUN_41b1d99a。
// 名称：additionalFormats
// 地址：0x41b1eea4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::additionalFormats() const */

void QTextLayout::additionalFormats(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(int *)(*in_r1 + 0x6c) == 0) {
    *in_r0 = &QListData::shared_null;
  }
  else {
    FUN_41b1d99a();
  }
  return;
}

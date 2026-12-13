// 功能：功能未能确认；函数体调用了 FUN_41af53a2。
// 名称：colorTable
// 地址：0x41af20ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::colorTable() const */

void QImage::colorTable(void)

{
  undefined4 *in_r0;
  int in_r1;

  if (*(int *)(in_r1 + 0xc) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    FUN_41af53a2();
  }
  return;
}

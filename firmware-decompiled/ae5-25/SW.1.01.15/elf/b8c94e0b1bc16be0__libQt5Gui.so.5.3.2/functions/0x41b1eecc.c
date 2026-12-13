// 功能：功能未能确认；函数体调用了 FUN_41ad6a76。
// 名称：preeditAreaText
// 地址：0x41b1eecc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::preeditAreaText() const */

void QTextLayout::preeditAreaText(void)

{
  undefined4 *in_r0;
  int *in_r1;

  if (*(int *)(*in_r1 + 0x6c) == 0) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(*(int *)(*in_r1 + 0x6c) + 4);
    FUN_41ad6a76();
  }
  return;
}

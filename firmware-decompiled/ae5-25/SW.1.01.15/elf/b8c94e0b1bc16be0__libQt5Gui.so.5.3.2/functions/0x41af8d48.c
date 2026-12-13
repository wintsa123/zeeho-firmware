// 功能：功能未能确认；函数体调用了 FUN_41af8bcc、FUN_41af56b4。
// 名称：textKeys
// 地址：0x41af8d48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::textKeys() const */

void QImageReader::textKeys(void)

{
  int *in_r1;
  undefined1 auStack_14 [8];

  FUN_41af8bcc(*in_r1);
  FUN_41af56b4(auStack_14,*in_r1 + 0x40);
  FUN_41ada9fe();
  FUN_41ada9e8(auStack_14);
  return;
}

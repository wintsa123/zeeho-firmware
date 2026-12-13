// 功能：功能未能确认。
// 名称：scaledSize
// 地址：0x41af7f08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::scaledSize() const */

void QImageReader::scaledSize(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*in_r1 + 0x28);
  *in_r0 = *(undefined4 *)(*in_r1 + 0x24);
  in_r0[1] = uVar1;
  return;
}

// 功能：功能未能确认。
// 名称：size
// 地址：0x41b557f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::size() const */

void QBackingStore::size(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*in_r1 + 0x10);
  *in_r0 = *(undefined4 *)(*in_r1 + 0xc);
  in_r0[1] = uVar1;
  return;
}

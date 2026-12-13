// 功能：功能未能确认。
// 名称：iconSize
// 地址：0x41fe6c2e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::iconSize() const */

void SpHomeIcon::iconSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(in_r1 + 100);
  *in_r0 = *(undefined4 *)(in_r1 + 0x60);
  in_r0[1] = uVar1;
  return;
}

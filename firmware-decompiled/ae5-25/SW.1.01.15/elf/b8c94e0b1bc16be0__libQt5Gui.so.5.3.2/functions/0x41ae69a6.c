// 功能：功能未能确认。
// 名称：size
// 地址：0x41ae69a6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::size() const */

void QOffscreenSurface::size(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x58);
  *in_r0 = *(undefined4 *)(*(int *)(in_r1 + 4) + 0x54);
  in_r0[1] = uVar1;
  return;
}

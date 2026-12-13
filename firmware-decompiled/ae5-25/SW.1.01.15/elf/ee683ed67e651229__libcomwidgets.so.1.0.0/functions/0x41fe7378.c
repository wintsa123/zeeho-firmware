// 功能：功能未能确认。
// 名称：normalTextColor
// 地址：0x41fe7378
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::normalTextColor() const */

void SpIconButton::normalTextColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x8c);
  uVar1 = *(undefined4 *)(in_r1 + 0x94);
  uVar2 = *(undefined4 *)(in_r1 + 0x98);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x90);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}

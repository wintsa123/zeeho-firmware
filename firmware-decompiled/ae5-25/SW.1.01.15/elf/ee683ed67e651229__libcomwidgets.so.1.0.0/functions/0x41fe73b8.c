// 功能：SpIconButton：禁用 TextColor。
// 名称：disableTextColor
// 地址：0x41fe73b8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::disableTextColor() const */

void SpIconButton::disableTextColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0xac);
  uVar1 = *(undefined4 *)(in_r1 + 0xb4);
  uVar2 = *(undefined4 *)(in_r1 + 0xb8);
  in_r0[1] = *(undefined4 *)(in_r1 + 0xb0);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}

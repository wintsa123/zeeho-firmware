// 功能：SpDisLabel::pressFontColor() const：以值返回偏移 0x2c 处保存的 QColor 颜色成员。
// 名称：pressFontColor
// 地址：0x41fe7b62
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::pressFontColor() const */

void SpDisLabel::pressFontColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x2c);
  uVar1 = *(undefined4 *)(in_r1 + 0x34);
  uVar2 = *(undefined4 *)(in_r1 + 0x38);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x30);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}

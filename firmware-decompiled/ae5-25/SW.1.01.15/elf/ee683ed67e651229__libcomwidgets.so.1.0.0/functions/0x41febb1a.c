// 功能：SpLockButton::pressTextColor() const：以值返回偏移 0x94 处保存的 QColor 颜色成员。
// 名称：pressTextColor
// 地址：0x41febb1a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::pressTextColor() const */

void SpLockButton::pressTextColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x94);
  uVar1 = *(undefined4 *)(in_r1 + 0x9c);
  uVar2 = *(undefined4 *)(in_r1 + 0xa0);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x98);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}

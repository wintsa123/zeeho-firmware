// 功能：SpMaskBackground::painterColor() const：以值返回偏移 0x18 处保存的掩膜画笔颜色 QColor。
// 名称：painterColor
// 地址：0x41fe6960
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::painterColor() const */

void SpMaskBackground::painterColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x18);
  uVar1 = *(undefined4 *)(in_r1 + 0x20);
  uVar2 = *(undefined4 *)(in_r1 + 0x24);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x1c);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}

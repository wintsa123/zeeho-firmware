// 功能：功能未能确认。
// 名称：minimumSize
// 地址：0x4187eda2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpacerItem::minimumSize() const */

void QSpacerItem::minimumSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  if ((int)((uint)*(byte *)(in_r1 + 0x12) << 0x1d) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(in_r1 + 8);
  }
  if ((int)((uint)*(byte *)(in_r1 + 0x12) << 0x19) < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(in_r1 + 0xc);
  }
  *in_r0 = uVar1;
  in_r0[1] = uVar2;
  return;
}

// 功能：SpDisLabel::iconSize() const：读取偏移 0x78/0x7c 的宽高并以 QSize 值返回图标尺寸。
// 名称：iconSize
// 地址：0x41fe7c40
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::iconSize() const */

void SpDisLabel::iconSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(in_r1 + 0x7c);
  *in_r0 = *(undefined4 *)(in_r1 + 0x78);
  in_r0[1] = uVar1;
  return;
}

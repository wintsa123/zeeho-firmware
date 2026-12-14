// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QSpacerItem::maximumSize，根据条件分支处理，返回处理结果。
// 名称：maximumSize
// 地址：0x4187edba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpacerItem::maximumSize() const */

void QSpacerItem::maximumSize(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  if ((int)((uint)*(byte *)(in_r1 + 0x12) << 0x1f) < 0) {
    uVar1 = 0x7ffff;
  }
  else {
    uVar1 = *(undefined4 *)(in_r1 + 8);
  }
  if ((int)((uint)*(byte *)(in_r1 + 0x12) << 0x1b) < 0) {
    uVar2 = 0x7ffff;
  }
  else {
    uVar2 = *(undefined4 *)(in_r1 + 0xc);
  }
  *in_r0 = uVar1;
  in_r0[1] = uVar2;
  return;
}

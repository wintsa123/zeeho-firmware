// 功能：实现 maximumSize：检查条件或比较数据并返回判断结果；调用 QBoxLayout::maximumSize、FUN_418779a2，根据条件分支处理，返回处理结果。
// 名称：maximumSize
// 地址：0x41877ece
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::maximumSize() const */

void QBoxLayout::maximumSize(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(in_r1 + 4);
  if ((int)((uint)*(byte *)(iVar3 + 0xb0) << 0x1e) < 0) {
    FUN_418779a2(iVar3);
  }
  iVar1 = *(int *)(iVar3 + 0x98);
  iVar3 = *(int *)(iVar3 + 0x94);
  if (0x7fffe < iVar1) {
    iVar1 = 0x7ffff;
  }
  in_r0[1] = iVar1;
  uVar2 = *(uint *)(in_r1 + 0xc);
  if (iVar3 < 0x80000) {
    *in_r0 = iVar3;
  }
  else {
    *in_r0 = 0x7ffff;
  }
  if ((uVar2 & 0x1f) != 0) {
    *in_r0 = 0x7ffff;
  }
  if ((uVar2 & 0x1e0) != 0) {
    in_r0[1] = 0x7ffff;
  }
  return;
}

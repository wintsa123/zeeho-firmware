// 功能：功能未能确认；可见对 QLayout::invalidate 的调用。
// 名称：invalidate
// 地址：0x4187c704
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::invalidate() */

void __thiscall QGridLayout::invalidate(QGridLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(byte *)(iVar1 + 0xc4) = *(byte *)(iVar1 + 0xc4) | 4;
  *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
  QLayout::invalidate((QLayout *)this);
  return;
}

// 功能：功能未能确认；可见对 update 的调用。
// 名称：invalidate
// 地址：0x4187d832
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::invalidate() */

void __thiscall QLayout::invalidate(QLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 100) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x68) = 0xffffffff;
  update(this);
  return;
}

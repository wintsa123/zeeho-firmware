// 功能：QBoxLayout：检查是否具有 HeightForWidth。
// 名称：hasHeightForWidth
// 地址：0x41877f26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::hasHeightForWidth() const */

byte __thiscall QBoxLayout::hasHeightForWidth(QBoxLayout *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1e) < 0) {
    FUN_418779a2(iVar1);
  }
  return *(byte *)(iVar1 + 0xb0) & 1;
}

// 功能：功能未能确认；可见对 SpDisLabel::setIcon、SpBackgroundImage::setPixmap 的调用。
// 名称：lightSlot
// 地址：0x41e9f246
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::lightSlot() */

void __thiscall ComLoading::lightSlot(ComLoading *this)

{
  int iVar1;

  SpDisLabel::setIcon(*(QPixmap **)(*(int *)(this + 0x18) + 0x38));
  if (this[0x28] != (ComLoading)0x0) {
    SpBackgroundImage::setPixmap(*(QPixmap **)(*(int *)(this + 0x18) + 0x30));
  }
  iVar1 = *(int *)(this + 0x24) + 1;
  if (10 < iVar1) {
    iVar1 = 1;
  }
  *(int *)(this + 0x24) = iVar1;
  return;
}

// 功能：QBackingStore：检查是否具有 StaticContents。
// 名称：hasStaticContents
// 地址：0x41b55830
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::hasStaticContents() const */

byte __thiscall QBackingStore::hasStaticContents(QBackingStore *this)

{
  byte bVar1;

  bVar1 = QRegion::isEmpty((QRegion *)(*(int *)this + 8));
  return bVar1 ^ 1;
}

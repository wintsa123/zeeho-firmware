// 功能：QUrl：检查是否具有 Fragment。
// 名称：hasFragment
// 地址：0x41563f06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::hasFragment() const */

byte __thiscall QUrl::hasFragment(QUrl *this)

{
  byte bVar1;

  bVar1 = 0;
  if (*(int *)this != 0) {
    bVar1 = *(byte *)(*(int *)this + 0x28) >> 7;
  }
  return bVar1;
}

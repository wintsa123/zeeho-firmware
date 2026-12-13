// 功能：QUrl：判断是否为 LocalFile。
// 名称：isLocalFile
// 地址：0x41564020
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::isLocalFile() const */

byte __thiscall QUrl::isLocalFile(QUrl *this)

{
  byte bVar1;

  bVar1 = 0;
  if (*(int *)this != 0) {
    bVar1 = *(byte *)(*(int *)this + 0x29) & 1;
  }
  return bVar1;
}

// 功能：QXmlStreamReader：判断是否为 CDATA。
// 名称：isCDATA
// 地址：0x415d2a68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::isCDATA() const */

uint __thiscall QXmlStreamReader::isCDATA(QXmlStreamReader *this)

{
  uint uVar1;

  if (*(int *)(*(int *)this + 0x7c) == 6) {
    uVar1 = (*(byte *)(*(int *)this + 0x180) & 7) >> 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

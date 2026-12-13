// 功能：功能未能确认；可见对 readNext、tokenType 的调用。
// 名称：skipCurrentElement
// 地址：0x415d767a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::skipCurrentElement() */

void __thiscall QXmlStreamReader::skipCurrentElement(QXmlStreamReader *this)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  do {
    while( true ) {
      iVar1 = readNext();
      if (iVar1 == 1) {
        return;
      }
      iVar1 = tokenType(this);
      if (iVar1 == 5) break;
      iVar1 = tokenType(this);
      if (iVar1 == 4) {
        iVar2 = iVar2 + 1;
      }
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

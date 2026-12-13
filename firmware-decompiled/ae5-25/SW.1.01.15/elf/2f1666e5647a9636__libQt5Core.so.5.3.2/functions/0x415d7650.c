// 功能：QXmlStreamReader：读取 NextStartElement。
// 名称：readNextStartElement
// 地址：0x415d7650
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::readNextStartElement() */

undefined4 __thiscall QXmlStreamReader::readNextStartElement(QXmlStreamReader *this)

{
  int iVar1;

  while ((iVar1 = readNext(), iVar1 != 1 && (iVar1 = tokenType(this), iVar1 != 5))) {
    iVar1 = tokenType(this);
    if (iVar1 == 4) {
      return 1;
    }
  }
  return 0;
}

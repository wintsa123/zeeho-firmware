// 功能：实现 skipCurrentElement：处理相关业务逻辑；调用 QXmlStreamReader::skipCurrentElement、readNext、tokenType，根据条件分支处理，包含循环遍历，返回处理结果。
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

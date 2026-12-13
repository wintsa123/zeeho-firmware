// 功能：构造 QXmlSimpleReader 对象。
// 名称：QXmlSimpleReader
// 地址：0x240b0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::QXmlSimpleReader() */

QXmlSimpleReader * __thiscall QXmlSimpleReader::QXmlSimpleReader(QXmlSimpleReader *this)

{
  void *pvVar1;

  *(undefined ***)this = &PTR__QXmlSimpleReader_0003cd44;
  pvVar1 = operator_new(0x6dc);
  FUN_00023fc4(pvVar1,this);
  *(void **)(this + 4) = pvVar1;
  return this;
}

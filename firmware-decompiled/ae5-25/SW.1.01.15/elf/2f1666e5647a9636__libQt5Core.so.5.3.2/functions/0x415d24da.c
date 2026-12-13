// 功能：构造 QXmlStreamNotationDeclaration 对象。
// 名称：QXmlStreamNotationDeclaration
// 地址：0x415d24da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamNotationDeclaration::QXmlStreamNotationDeclaration(QXmlStreamNotationDeclaration
   const&) */

QXmlStreamNotationDeclaration * __thiscall
QXmlStreamNotationDeclaration::QXmlStreamNotationDeclaration
          (QXmlStreamNotationDeclaration *this,QXmlStreamNotationDeclaration *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined1 **)this = QArrayData::shared_null;
  *(undefined1 **)(this + 0xc) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined1 **)(this + 0x18) = QArrayData::shared_null;
  operator=(this,param_1);
  return this;
}

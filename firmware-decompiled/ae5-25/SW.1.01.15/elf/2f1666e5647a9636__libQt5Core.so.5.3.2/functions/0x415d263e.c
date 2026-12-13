// 功能：构造 QXmlStreamNamespaceDeclaration 对象。
// 名称：QXmlStreamNamespaceDeclaration
// 地址：0x415d263e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamNamespaceDeclaration::QXmlStreamNamespaceDeclaration(QXmlStreamNamespaceDeclaration
   const&) */

QXmlStreamNamespaceDeclaration * __thiscall
QXmlStreamNamespaceDeclaration::QXmlStreamNamespaceDeclaration
          (QXmlStreamNamespaceDeclaration *this,QXmlStreamNamespaceDeclaration *param_1)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined1 **)this = QArrayData::shared_null;
  *(undefined1 **)(this + 0xc) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x10) = 0;
  operator=(this,param_1);
  return this;
}

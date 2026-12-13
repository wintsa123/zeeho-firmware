// 功能：构造 QXmlStreamNamespaceDeclaration 对象。
// 名称：QXmlStreamNamespaceDeclaration
// 地址：0x415d2594
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamNamespaceDeclaration::QXmlStreamNamespaceDeclaration(QString const&, QString const&) */

QXmlStreamNamespaceDeclaration * __thiscall
QXmlStreamNamespaceDeclaration::QXmlStreamNamespaceDeclaration
          (QXmlStreamNamespaceDeclaration *this,QString *param_1,QString *param_2)

{
  undefined4 local_24;
  QString *local_20;
  undefined4 local_1c;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined1 **)(this + 0xc) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined1 **)this = QArrayData::shared_null;
  local_24 = *(undefined4 *)param_1;
  local_20 = param_2;
  FUN_414d5462();
  local_20 = (QString *)0x0;
  local_1c = *(undefined4 *)(*(int *)param_1 + 4);
  FUN_415d7baa(this,&local_24);
  FUN_414d7bdc(&local_24);
  local_24 = *(undefined4 *)param_2;
  FUN_414d5462();
  local_20 = (QString *)0x0;
  local_1c = *(undefined4 *)(*(int *)param_2 + 4);
  FUN_415d7baa(this + 0xc,&local_24);
  FUN_414d7bdc(&local_24);
  return this;
}

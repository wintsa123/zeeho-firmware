// 功能：构造 QJsonDocument 对象。
// 名称：QJsonDocument
// 地址：0x4158f8b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::QJsonDocument(QJsonDocument const&) */

QJsonDocument * __thiscall QJsonDocument::QJsonDocument(QJsonDocument *this,QJsonDocument *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414f55b6();
  }
  return this;
}

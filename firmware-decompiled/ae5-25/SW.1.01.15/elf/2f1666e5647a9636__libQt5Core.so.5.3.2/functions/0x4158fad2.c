// 功能：构造 QJsonDocument 对象。
// 名称：QJsonDocument
// 地址：0x4158fad2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::QJsonDocument(QJsonObject const&) */

QJsonDocument * __thiscall QJsonDocument::QJsonDocument(QJsonDocument *this,QJsonObject *param_1)

{
  *(undefined4 *)this = 0;
  setObject(this,param_1);
  return this;
}

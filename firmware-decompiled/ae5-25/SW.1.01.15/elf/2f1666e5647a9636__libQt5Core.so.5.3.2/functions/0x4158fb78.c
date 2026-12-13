// 功能：构造 QJsonDocument 对象。
// 名称：QJsonDocument
// 地址：0x4158fb78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::QJsonDocument(QJsonArray const&) */

QJsonDocument * __thiscall QJsonDocument::QJsonDocument(QJsonDocument *this,QJsonArray *param_1)

{
  *(undefined4 *)this = 0;
  setArray(this,param_1);
  return this;
}

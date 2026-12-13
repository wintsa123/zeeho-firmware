// 功能：QMetaObjectBuilder：设置 ClassName。
// 名称：setClassName
// 地址：0x415a54a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::setClassName(QByteArray const&) */

void __thiscall QMetaObjectBuilder::setClassName(QMetaObjectBuilder *this,QByteArray *param_1)

{
  QByteArray::operator=(*(QByteArray **)(this + 4),param_1);
  return;
}

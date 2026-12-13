// 功能：QMetaObjectBuilder：设置 Flags。
// 名称：setFlags
// 地址：0x415a54be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::setFlags(QFlags<QMetaObjectBuilder::MetaObjectFlag>) */

void __thiscall QMetaObjectBuilder::setFlags(QMetaObjectBuilder *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x28) = param_2;
  return;
}

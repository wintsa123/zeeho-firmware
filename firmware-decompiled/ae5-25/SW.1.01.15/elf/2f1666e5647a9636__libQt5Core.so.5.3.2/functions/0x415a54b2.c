// 功能：QMetaObjectBuilder：设置 SuperClass。
// 名称：setSuperClass
// 地址：0x415a54b2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::setSuperClass(QMetaObject const*) */

void __thiscall QMetaObjectBuilder::setSuperClass(QMetaObjectBuilder *this,QMetaObject *param_1)

{
  *(QMetaObject **)(*(int *)(this + 4) + 4) = param_1;
  return;
}

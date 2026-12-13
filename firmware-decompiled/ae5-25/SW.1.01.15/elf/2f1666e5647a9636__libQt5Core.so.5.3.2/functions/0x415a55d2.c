// 功能：QMetaObjectBuilder：设置 StaticMetacallFunction。
// 名称：setStaticMetacallFunction
// 地址：0x415a55d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::setStaticMetacallFunction(void (*)(QObject*, QMetaObject::Call, int, void**))
    */

void __thiscall
QMetaObjectBuilder::setStaticMetacallFunction
          (QMetaObjectBuilder *this,_func_void_QObject_ptr_Call_int_void_ptr_ptr *param_1)

{
  *(_func_void_QObject_ptr_Call_int_void_ptr_ptr **)(*(int *)(this + 4) + 8) = param_1;
  return;
}

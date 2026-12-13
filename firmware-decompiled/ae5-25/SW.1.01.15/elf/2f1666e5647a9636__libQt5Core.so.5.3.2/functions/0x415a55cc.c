// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 8) 的值。
// 名称：staticMetacallFunction
// 地址：0x415a55cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::staticMetacallFunction() const */

undefined4 __thiscall QMetaObjectBuilder::staticMetacallFunction(QMetaObjectBuilder *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 8);
}

// 功能：返回表达式 *(uint *)(this + 8) & 0x3fffffff 的值。
// 名称：userType
// 地址：0x415b240c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::userType() const */

uint __thiscall QVariant::userType(QVariant *this)

{
  return *(uint *)(this + 8) & 0x3fffffff;
}

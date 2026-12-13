// 功能：返回表达式 1 << ((byte)this[3] & 0x1f) 的值。
// 名称：controlType
// 地址：0x41bb6018
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPolicy::controlType() const */

int __thiscall QLayoutPolicy::controlType(QLayoutPolicy *this)

{
  return 1 << ((byte)this[3] & 0x1f);
}

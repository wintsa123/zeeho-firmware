// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x28) 的值。
// 名称：flags
// 地址：0x415a54b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::flags() const */

undefined4 __thiscall QMetaObjectBuilder::flags(QMetaObjectBuilder *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x28);
}

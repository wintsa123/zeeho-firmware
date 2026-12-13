// 功能：通过过程链接表转发对 testing::TestProperty::SetValue 的调用。
// 名称：SetValue
// 地址：0x999ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestProperty::SetValue(TestProperty *this,string *param_1)

{
  SetValue(this,param_1);
  return;
}

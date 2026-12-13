// 功能：通过过程链接表转发对 testing::TestProperty::TestProperty 的调用。
// 名称：TestProperty
// 地址：0x9adcc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::TestProperty::TestProperty(TestProperty *this,string *param_1,string *param_2)

{
  TestProperty(this,param_1,param_2);
  return;
}

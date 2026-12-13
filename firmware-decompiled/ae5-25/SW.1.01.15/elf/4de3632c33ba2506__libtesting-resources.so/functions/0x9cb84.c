// 功能：通过过程链接表转发对 testing::Test::RecordProperty 的调用。
// 名称：RecordProperty
// 地址：0x9cb84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::Test::RecordProperty(string *param_1,string *param_2)

{
  RecordProperty(param_1,param_2);
  return;
}

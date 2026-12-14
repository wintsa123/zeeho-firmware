// 功能：Test::RecordProperty(string,string)：把属性键值对转发给全局 UnitTest 实例。
// 名称：RecordProperty
// 地址：0xaaf9a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::RecordProperty(std::__cxx11::string const&, std::__cxx11::string const&) */

void testing::Test::RecordProperty(string *param_1,string *param_2)

{
  UnitTest *this;

  this = (UnitTest *)UnitTest::GetInstance();
  UnitTest::RecordProperty(this,param_1,param_2);
  return;
}

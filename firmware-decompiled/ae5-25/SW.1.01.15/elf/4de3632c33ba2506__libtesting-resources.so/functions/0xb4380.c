// 功能：功能未能确认；可见对 TestProperty::TestProperty、internal::UnitTestImpl::RecordProperty 的调用。
// 名称：RecordProperty
// 地址：0xb4380
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::RecordProperty(std::__cxx11::string const&, std::__cxx11::string const&) */

void __thiscall testing::UnitTest::RecordProperty(UnitTest *this,string *param_1,string *param_2)

{
  UnitTestImpl *this_00;
  TestProperty aTStack_40 [52];

  this_00 = *(UnitTestImpl **)(this + 0x24);
  TestProperty::TestProperty(aTStack_40,param_1,param_2);
  internal::UnitTestImpl::RecordProperty(this_00,aTStack_40);
  TestProperty::~TestProperty(aTStack_40);
  return;
}

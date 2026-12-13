// 功能：AssertHelper：执行赋值操作。
// 名称：operator=
// 地址：0xa6252
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::AssertHelper::TEMPNAMEPLACEHOLDERVALUE(testing::Message const&) const */

void __thiscall testing::internal::AssertHelper::operator=(AssertHelper *this,Message *param_1)

{
  UnitTest *pUVar1;
  UnitTest *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string asStack_48 [24];
  string asStack_30 [24];

  pUVar1 = (UnitTest *)UnitTest::GetInstance();
  uVar2 = **(undefined4 **)this;
  uVar3 = *(undefined4 *)(*(int *)this + 4);
  uVar4 = *(undefined4 *)(*(int *)this + 8);
  AppendUserMessage(asStack_48,(Message *)(*(int *)this + 0xc));
  this_00 = (UnitTest *)UnitTest::GetInstance();
  UnitTest::impl(this_00);
  UnitTestImpl::CurrentOsStackTraceExceptTop_abi_cxx11_((int)asStack_30);
  UnitTest::AddTestPartResult(pUVar1,uVar2,uVar3,uVar4,asStack_48,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::string::~string(asStack_48);
  return;
}

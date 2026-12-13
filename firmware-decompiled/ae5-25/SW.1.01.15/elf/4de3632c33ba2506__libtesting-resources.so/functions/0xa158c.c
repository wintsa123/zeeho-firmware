// 功能：构造 ForkingDeathTest 对象。
// 名称：ForkingDeathTest
// 地址：0xa158c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ForkingDeathTest::ForkingDeathTest(char const*,
   testing::Matcher<std::__cxx11::string const&>) */

ForkingDeathTest * __thiscall
testing::internal::ForkingDeathTest::ForkingDeathTest
          (ForkingDeathTest *this,undefined4 param_1,Matcher *param_3)

{
  type *ptVar1;
  Matcher<std::__cxx11::string_const&> aMStack_20 [16];

  ptVar1 = std::move<testing::Matcher<std::__cxx11::string_const&>&>(param_3);
  Matcher<std::__cxx11::string_const&>::Matcher(aMStack_20,ptVar1);
  DeathTestImpl::DeathTestImpl((DeathTestImpl *)this,param_1,aMStack_20);
  Matcher<std::__cxx11::string_const&>::~Matcher(aMStack_20);
  *(undefined **)this = &DAT_000eb980;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  return this;
}

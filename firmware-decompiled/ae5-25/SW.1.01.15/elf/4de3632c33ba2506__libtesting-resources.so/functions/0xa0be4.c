// 功能：DeathTest::Create 静态入口：通过全局 UnitTestImpl 的 death_test_factory 虚调用实际工厂创建死亡测试对象。
// 名称：Create
// 地址：0xa0be4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTest::Create(char const*, testing::Matcher<std::__cxx11::string const&>,
   char const*, int, testing::internal::DeathTest**) */

undefined4
testing::internal::DeathTest::Create
          (undefined4 param_1,Matcher *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  UnitTestImpl *this;
  int *piVar1;
  type *ptVar2;
  undefined4 uVar3;
  code *pcVar4;
  Matcher<std::__cxx11::string_const&> aMStack_20 [16];

  this = (UnitTestImpl *)GetUnitTestImpl();
  piVar1 = (int *)UnitTestImpl::death_test_factory(this);
  pcVar4 = *(code **)(*piVar1 + 8);
  ptVar2 = std::move<testing::Matcher<std::__cxx11::string_const&>&>(param_2);
  Matcher<std::__cxx11::string_const&>::Matcher(aMStack_20,ptVar2);
  uVar3 = (*pcVar4)(piVar1,param_1,aMStack_20,param_3,param_4,param_5);
  Matcher<std::__cxx11::string_const&>::~Matcher(aMStack_20);
  return uVar3;
}

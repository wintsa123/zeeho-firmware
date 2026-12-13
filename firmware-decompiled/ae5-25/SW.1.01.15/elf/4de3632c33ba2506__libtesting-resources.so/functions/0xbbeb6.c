// 功能：功能未能确认；可见对 get 的调用。
// 名称：death_test_factory
// 地址：0xbbeb6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::death_test_factory() */

undefined4 __thiscall testing::internal::UnitTestImpl::death_test_factory(UnitTestImpl *this)

{
  undefined4 uVar1;

  uVar1 = std::
          unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
          ::get((unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
                 *)(this + 0x154));
  return uVar1;
}

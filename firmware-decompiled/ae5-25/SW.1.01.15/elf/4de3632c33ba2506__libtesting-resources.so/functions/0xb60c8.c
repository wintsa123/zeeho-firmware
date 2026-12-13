// 功能：功能未能确认。
// 名称：current_test_result
// 地址：0xb60c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::current_test_result() */

UnitTestImpl * __thiscall testing::internal::UnitTestImpl::current_test_result(UnitTestImpl *this)

{
  UnitTestImpl *pUVar1;

  if (*(int *)(this + 200) == 0) {
    if (*(int *)(this + 0xc4) == 0) {
      pUVar1 = this + 0xd0;
    }
    else {
      pUVar1 = (UnitTestImpl *)(*(int *)(this + 0xc4) + 0x58);
    }
  }
  else {
    pUVar1 = (UnitTestImpl *)(*(int *)(this + 200) + 0x60);
  }
  return pUVar1;
}

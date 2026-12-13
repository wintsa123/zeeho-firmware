// 功能：功能未能确认；可见对 test_property_count、internal::posix::Abort 的调用。
// 名称：GetTestProperty
// 地址：0xaa6c2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::GetTestProperty(int) const */

undefined4 __thiscall testing::TestResult::GetTestProperty(TestResult *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 < 0) || (iVar2 = test_property_count(this), iVar2 <= param_1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    internal::posix::Abort();
  }
  uVar3 = std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::at
                    ((vector<testing::TestProperty,std::allocator<testing::TestProperty>> *)
                     (this + 0x2c),param_1);
  return uVar3;
}

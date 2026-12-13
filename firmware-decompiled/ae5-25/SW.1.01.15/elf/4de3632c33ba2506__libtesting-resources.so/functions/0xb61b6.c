// 功能：功能未能确认；可见对 size、TestSuite::UnshuffleTests 的调用。
// 名称：UnshuffleTests
// 地址：0xb61b6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::UnshuffleTests() */

void __thiscall testing::internal::UnitTestImpl::UnshuffleTests(UnitTestImpl *this)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint local_c;

  for (local_c = 0;
      uVar1 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::size
                        ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                         (this + 0x68)), local_c < uVar1; local_c = local_c + 1) {
    puVar2 = (undefined4 *)
             std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::operator[]
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                        (this + 0x68),local_c);
    TestSuite::UnshuffleTests((TestSuite *)*puVar2);
    puVar3 = (uint *)std::vector<int,std::allocator<int>>::operator[]
                               ((vector<int,std::allocator<int>> *)(this + 0x74),local_c);
    *puVar3 = local_c;
  }
  return;
}

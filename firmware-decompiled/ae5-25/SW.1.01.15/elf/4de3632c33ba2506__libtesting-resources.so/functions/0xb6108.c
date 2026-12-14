// 功能：按随机种子打乱所有 TestSuite 的顺序及其内部测试顺序，并更新随机种子。
// 名称：ShuffleTests
// 地址：0xb6108
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::ShuffleTests() */

void __thiscall testing::internal::UnitTestImpl::ShuffleTests(UnitTestImpl *this)

{
  bool bVar1;
  Random *pRVar2;
  int iVar3;
  int iVar4;
  TestSuite *this_00;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_14;

  pRVar2 = (Random *)random(this);
  ShuffleRange<int>(pRVar2,0,*(int *)(this + 0xc0) + 1,(vector *)(this + 0x74));
  pRVar2 = (Random *)random(this);
  iVar4 = *(int *)(this + 0xc0);
  iVar3 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::size
                    ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                     (this + 0x68));
  ShuffleRange<int>(pRVar2,iVar4 + 1,iVar3,(vector *)(this + 0x74));
  local_14 = (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)(this + 0x68);
  local_1c = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::begin(local_14);
  local_20 = std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_1c,(__normal_iterator *)&local_20), bVar1) {
    local_18 = (undefined4 *)
               __gnu_cxx::
               __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
               ::operator*((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                            *)&local_1c);
    this_00 = (TestSuite *)*local_18;
    pRVar2 = (Random *)random(this);
    TestSuite::ShuffleTests(this_00,pRVar2);
    __gnu_cxx::
    __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
    ::operator++((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                  *)&local_1c);
  }
  return;
}

// 功能：按下标从套件 test_info_list 读取可变 TestInfo 指针，越界时返回空。
// 名称：GetMutableTestInfo
// 地址：0xabeaa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::GetMutableTestInfo(int) */

undefined4 __thiscall testing::TestSuite::GetMutableTestInfo(TestSuite *this,int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  uVar1 = internal::GetElementOr<int>((vector *)(this + 0x2c),param_1,-1);
  if ((int)uVar1 < 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)
             std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::operator[]
                       ((vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)
                        (this + 0x20),uVar1);
    uVar3 = *puVar2;
  }
  return uVar3;
}

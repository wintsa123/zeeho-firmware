// 功能：按下标安全读取可变测试套件，索引越界时返回空。
// 名称：GetMutableSuiteCase
// 地址：0xbbbd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::GetMutableSuiteCase(int) */

undefined4 __thiscall
testing::internal::UnitTestImpl::GetMutableSuiteCase(UnitTestImpl *this,int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  uVar1 = GetElementOr<int>((vector *)(this + 0x74),param_1,-1);
  if ((int)uVar1 < 0) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)
             std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::operator[]
                       ((vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)
                        (this + 0x68),uVar1);
    uVar3 = *puVar2;
  }
  return uVar3;
}

// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<testing::TestPartResult,testing::TestPartResult_const&>
// 地址：0xc94ae
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<testing::TestPartResult>::construct<testing::TestPartResult,
   testing::TestPartResult const&>(testing::TestPartResult*, testing::TestPartResult const&) */

void __thiscall
__gnu_cxx::new_allocator<testing::TestPartResult>::
construct<testing::TestPartResult,testing::TestPartResult_const&>
          (new_allocator<testing::TestPartResult> *this,TestPartResult *param_1,
          TestPartResult *param_2)

{
  TestPartResult *pTVar1;
  TestPartResult *this_00;

  pTVar1 = std::forward<testing::TestPartResult_const&>((type *)param_2);
  this_00 = operator_new(0x50,param_1);
  testing::TestPartResult::TestPartResult(this_00,pTVar1);
  return;
}

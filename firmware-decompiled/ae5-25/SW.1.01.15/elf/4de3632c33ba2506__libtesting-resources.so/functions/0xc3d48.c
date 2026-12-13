// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0xc3d48
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestPartResult, std::allocator<testing::TestPartResult>
   >::_M_deallocate(testing::TestPartResult*, unsigned int) */

void __thiscall
std::_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_M_deallocate
          (_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          TestPartResult *param_1,uint param_2)

{
  if (param_1 != (TestPartResult *)0x0) {
    allocator_traits<std::allocator<testing::TestPartResult>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}

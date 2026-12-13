// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0xcd9c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::max_size() const
    */

undefined4 __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::max_size
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::
           _M_get_Tp_allocator((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>
                                *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}

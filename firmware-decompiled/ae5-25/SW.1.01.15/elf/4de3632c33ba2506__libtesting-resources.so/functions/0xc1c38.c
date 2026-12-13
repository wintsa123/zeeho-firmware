// 功能：vector：按位置访问元素。
// 名称：at
// 地址：0xc1c38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::at(unsigned int)
   const */

undefined4 __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::at
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          uint param_1)

{
  undefined4 uVar1;

  _M_range_check(this,param_1);
  uVar1 = operator[](this,param_1);
  return uVar1;
}

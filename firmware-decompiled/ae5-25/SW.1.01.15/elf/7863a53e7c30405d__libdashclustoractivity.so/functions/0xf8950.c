// 功能：vector：按位置访问元素。
// 名称：at
// 地址：0xf8950
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::at(unsigned int) */

int std::vector<int,std::allocator<int>>::at(uint param_1)

{
  uint uVar1;
  uint in_r1;
  uint extraout_r1;
  int iVar2;

  iVar2 = *(int *)param_1;
  uVar1 = *(int *)(param_1 + 4) - iVar2 >> 2;
  if (uVar1 <= in_r1) {
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",in_r1,
               uVar1);
    in_r1 = extraout_r1;
  }
  return iVar2 + in_r1 * 4;
}

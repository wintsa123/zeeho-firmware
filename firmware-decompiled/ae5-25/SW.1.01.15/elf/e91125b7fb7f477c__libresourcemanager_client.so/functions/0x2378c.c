// 功能：vector：按位置访问元素。
// 名称：at
// 地址：0x2378c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::at(unsigned int) */

int __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::at
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1)

{
  uint extraout_r1;
  int iVar1;

  iVar1 = *(int *)this;
  if ((uint)((*(int *)(this + 4) - iVar1 >> 3) * -0x55555555) <= param_1) {
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
    param_1 = extraout_r1;
  }
  return param_1 * 0x18 + iVar1;
}

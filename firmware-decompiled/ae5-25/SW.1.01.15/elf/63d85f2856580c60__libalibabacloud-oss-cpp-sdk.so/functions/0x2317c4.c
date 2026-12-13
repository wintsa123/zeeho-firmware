// 功能：vector：调整元素数量。
// 名称：resize
// 地址：0x2317c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > >::resize(unsigned int) */

void __thiscall
std::
vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
::resize(vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
         *this,uint param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = size(this);
  if (uVar1 < param_1) {
    iVar2 = size(this);
    _M_default_append(this,param_1 - iVar2);
  }
  else {
    uVar1 = size(this);
    if (param_1 < uVar1) {
      _M_erase_at_end(this,(sub_match *)(param_1 * 0xc + *(int *)this));
    }
  }
  return;
}

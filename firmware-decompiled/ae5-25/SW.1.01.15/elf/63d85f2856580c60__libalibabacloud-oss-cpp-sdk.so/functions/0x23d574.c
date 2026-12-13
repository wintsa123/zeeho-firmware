// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x23d574
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::push_back(std::__cxx11::regex_traits<char>::_RegexMask const&) */

void __thiscall
std::
vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::push_back(vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
            *this,_RegexMask *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<std::__cxx11::regex_traits<char>::_RegexMask_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>::
    construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask_const&>
              ((allocator *)this,*(_RegexMask **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}

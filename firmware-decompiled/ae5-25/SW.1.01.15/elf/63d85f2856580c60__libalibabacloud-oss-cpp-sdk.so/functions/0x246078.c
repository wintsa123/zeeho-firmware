// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::pair<std::__cxx11::string,std::__cxx11::string>>
// 地址：0x246078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::emplace_back<std::pair<std::__cxx11::string, std::__cxx11::string >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::emplace_back<std::pair<std::__cxx11::string,std::__cxx11::string>>
          (vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
           *this,pair *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  pair *ppVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    ppVar1 = forward<std::pair<std::__cxx11::string,std::__cxx11::string>>((type *)param_1);
    _M_realloc_insert<std::pair<std::__cxx11::string,std::__cxx11::string>>(this,uVar2,ppVar1);
  }
  else {
    ppVar3 = *(pair **)(this + 4);
    ppVar1 = forward<std::pair<std::__cxx11::string,std::__cxx11::string>>((type *)param_1);
    allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>::
    construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>>
              ((allocator *)this,ppVar3,ppVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x30;
  }
  return;
}

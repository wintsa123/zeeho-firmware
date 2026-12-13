// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1c5a50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::push_back(std::__cxx11::string const&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<std::__cxx11::string_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<std::__cxx11::string>>::
    construct<std::__cxx11::string,std::__cxx11::string_const&>
              ((allocator *)this,*(string **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
  }
  return;
}

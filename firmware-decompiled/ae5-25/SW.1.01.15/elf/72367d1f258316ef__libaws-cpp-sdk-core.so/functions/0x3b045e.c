// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<char_const(&)[]>
// 地址：0x3b045e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::emplace_back<char
   const (&) []>(char const (&) []) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
emplace_back<char_const(&)[]>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  string *psVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    cVar1 = ::const((_func_forward_type_ptr **)param_1);
    _M_realloc_insert<char_const(&)[]>(this,uVar2,(int)cVar1);
  }
  else {
    psVar3 = *(string **)(this + 4);
    cVar1 = ::const((_func_forward_type_ptr **)param_1);
    allocator_traits<std::allocator<std::__cxx11::string>>::
    construct<std::__cxx11::string,char_const(&)[]>((allocator *)this,psVar3,(char *)(int)cVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x18;
  }
  return;
}

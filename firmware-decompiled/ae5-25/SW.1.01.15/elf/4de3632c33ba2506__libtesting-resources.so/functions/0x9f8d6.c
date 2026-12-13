// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<char_const*&,char_const*>
// 地址：0x9f8d6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char
   const*, std::__cxx11::string > > >::emplace_back<char const*&, char const*>(char const*&, char
   const*&&) */

void __thiscall
std::
vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::emplace_back<char_const*&,char_const*>
          (vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
           *this,char **param_1,char **param_2)

{
  char **ppcVar1;
  char **ppcVar2;
  undefined4 uVar3;
  pair *ppVar4;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar3 = end(this);
    ppcVar1 = forward<char_const*&>((type *)param_1);
    ppcVar2 = forward<char_const*>((type *)param_2);
    _M_realloc_insert<char_const*&,char_const*>(this,uVar3,ppcVar1,ppcVar2);
  }
  else {
    ppVar4 = *(pair **)(this + 4);
    ppcVar1 = forward<char_const*&>((type *)param_1);
    ppcVar2 = forward<char_const*>((type *)param_2);
    allocator_traits<std::allocator<std::pair<char_const*,std::__cxx11::string>>>::
    construct<std::pair<char_const*,std::__cxx11::string>,char_const*&,char_const*>
              ((allocator *)this,ppVar4,ppcVar1,ppcVar2);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x1c;
  }
  return;
}

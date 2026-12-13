// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::pair<char,char>>
// 地址：0x245e00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::emplace_back<std::pair<char, char> >(std::pair<char, char>&&) */

void __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::
emplace_back<std::pair<char,char>>
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this,pair *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  pair *ppVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    ppVar1 = forward<std::pair<char,char>>((type *)param_1);
    _M_realloc_insert<std::pair<char,char>>(this,uVar2,ppVar1);
  }
  else {
    ppVar3 = *(pair **)(this + 4);
    ppVar1 = forward<std::pair<char,char>>((type *)param_1);
    allocator_traits<std::allocator<std::pair<char,char>>>::
    construct<std::pair<char,char>,std::pair<char,char>>((allocator *)this,ppVar3,ppVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 2;
  }
  return;
}

// 功能：判断待拷贝字符指针是否落在当前字符串缓冲之外：用于 basic_string 赋值/替换时检测源与目标是否重叠。
// 名称：_M_disjunct
// 地址：0x3eb896
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_disjunct(char const*) const */

undefined4 __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_disjunct
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  less<char_const*> alStack_18 [4];
  less<char_const*> alStack_14 [8];

  pcVar1 = (char *)_M_data(this);
  iVar2 = less<char_const*>::operator()(alStack_18,param_1,pcVar1);
  if (iVar2 == 0) {
    iVar2 = _M_data(this);
    iVar3 = size(this);
    iVar2 = less<char_const*>::operator()(alStack_14,(char *)(iVar2 + iVar3),param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

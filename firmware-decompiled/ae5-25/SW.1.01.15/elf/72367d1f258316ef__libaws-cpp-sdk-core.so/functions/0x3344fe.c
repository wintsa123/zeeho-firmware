// 功能：比较两个 istreambuf_iterator 是否指向同一流缓冲位置/均到 EOF
// 名称：equal
// 地址：0x3344fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::equal(std::istreambuf_iterator<char,
   std::char_traits<char> > const&) const */

bool __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::equal
          (istreambuf_iterator<char,std::char_traits<char>> *this,istreambuf_iterator *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = _M_at_eof(this);
  iVar2 = _M_at_eof((istreambuf_iterator<char,std::char_traits<char>> *)param_1);
  return iVar1 == iVar2;
}

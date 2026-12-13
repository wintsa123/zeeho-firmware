// 功能：std：比较两个值是否不同。
// 名称：operator!=
// 地址：0x33406a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::istreambuf_iterator<char, std::char_traits<char> >
   const&, std::istreambuf_iterator<char, std::char_traits<char> > const&) */

bool std::operator!=(istreambuf_iterator *param_1,istreambuf_iterator *param_2)

{
  byte bVar1;

  bVar1 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)param_1,param_2);
  return (bool)(bVar1 ^ 1);
}

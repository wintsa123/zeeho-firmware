// 功能：通过过程链接表转发对 std::__equal_aux 的调用。
// 名称：__equal_aux<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
// 地址：0x309134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::__equal_aux<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>(void)

{
  bool bVar1;

  bVar1 = __equal_aux<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>();
  return bVar1;
}

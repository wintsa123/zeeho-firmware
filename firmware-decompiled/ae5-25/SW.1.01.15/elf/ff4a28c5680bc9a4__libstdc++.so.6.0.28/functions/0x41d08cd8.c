// 功能：实现 __copy_streambufs<char,std::char_traits<char>>：复制、移动或整理数据；调用 std::__copy_streambufs<char, std::char_traits<char> >、std::__copy_streambufs<char,std::char_traits<char>>、__copy_streambufs_eof<char,std::char_traits<char>>，返回处理结果。
// 名称：__copy_streambufs<char,std::char_traits<char>>
// 地址：0x41d08cd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__copy_streambufs<char, std::char_traits<char> >(std::streambuf*, std::streambuf*) */

int std::__copy_streambufs<char,std::char_traits<char>>(streambuf *param_1,streambuf *param_2)

{
  int iVar1;
  bool abStack_9 [5];

  iVar1 = __copy_streambufs_eof<char,std::char_traits<char>>(param_1,param_2,abStack_9);
  return iVar1;
}

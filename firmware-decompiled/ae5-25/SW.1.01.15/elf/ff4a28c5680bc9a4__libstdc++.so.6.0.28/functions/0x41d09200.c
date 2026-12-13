// 功能：功能未能确认。
// 名称：__copy_streambufs<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41d09200
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int std::__copy_streambufs<wchar_t, std::char_traits<wchar_t> >(std::wstreambuf*,
   std::wstreambuf*) */

int std::__copy_streambufs<wchar_t,std::char_traits<wchar_t>>
              (wstreambuf *param_1,wstreambuf *param_2)

{
  int iVar1;
  bool abStack_9 [5];

  iVar1 = __copy_streambufs_eof<wchar_t,std::char_traits<wchar_t>>(param_1,param_2,abStack_9);
  return iVar1;
}

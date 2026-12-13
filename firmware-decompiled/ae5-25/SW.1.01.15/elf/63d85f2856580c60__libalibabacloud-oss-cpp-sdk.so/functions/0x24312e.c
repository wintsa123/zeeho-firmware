// 功能：功能未能确认。
// 名称：__equal_aux<char_const*,char_const*>
// 地址：0x24312e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__equal_aux<char const*, char const*>(char const*, char const*, char const*) */

bool std::__equal_aux<char_const*,char_const*>(char *param_1,char *param_2,char *param_3)

{
  bool bVar1;

  bVar1 = __equal<true>::equal<char>(param_1,param_2,param_3);
  return bVar1;
}

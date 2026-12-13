// 功能：查找区间内第一个匹配指定值的元素。
// 名称：find<char_const*,char>
// 地址：0x3b2182
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003b219c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::find<char const*, char>(char const*, char const*, char const&) */

char * std::find<char_const*,char>(char *param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = __gnu_cxx::__ops::__iter_equals_val<char_const>(param_3);
  pcVar2 = __find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<char_const>>
                     (uVar1,param_2,uVar1);
  return pcVar2;
}

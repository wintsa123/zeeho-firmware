// 功能：功能未能确认。
// 名称：_Destroy<char**>
// 地址：0xc8f32
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<char**>(char**, char**) */

void std::_Destroy<char**>(char **param_1,char **param_2)

{
  _Destroy_aux<true>::__destroy<char**>(param_1,param_2);
  return;
}

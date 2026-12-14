// 功能：调用 _Destroy_aux<true>::__destroy（平凡析构）处理 [first,last) 区间内的 char* 指针。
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

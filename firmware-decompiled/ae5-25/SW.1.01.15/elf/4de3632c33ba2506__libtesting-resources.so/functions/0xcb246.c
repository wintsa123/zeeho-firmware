// 功能：功能未能确认。
// 名称：_Destroy<unsigned_int*>
// 地址：0xcb246
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned int*>(unsigned int*, unsigned int*) */

void std::_Destroy<unsigned_int*>(uint *param_1,uint *param_2)

{
  _Destroy_aux<true>::__destroy<unsigned_int*>(param_1,param_2);
  return;
}

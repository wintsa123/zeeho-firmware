// 功能：功能未能确认。
// 名称：_Destroy<void**>
// 地址：0x327c5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<void**>(void**, void**) */

void std::_Destroy<void**>(void **param_1,void **param_2)

{
  _Destroy_aux<true>::__destroy<void**>(param_1,param_2);
  return;
}

// 功能：功能未能确认。
// 名称：_Destroy<void**>
// 地址：0x1d72ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<void**>(void**, void**) */

void std::_Destroy<void**>(void **param_1,void **param_2)

{
  _Destroy_aux<true>::__destroy<void**>(param_1,param_2);
  return;
}

// 功能：功能未能确认。
// 名称：_Destroy<Aws::Utils::Threading::ThreadTask**>
// 地址：0x3c9478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Utils::Threading::ThreadTask**>(Aws::Utils::Threading::ThreadTask**,
   Aws::Utils::Threading::ThreadTask**) */

void std::_Destroy<Aws::Utils::Threading::ThreadTask**>(ThreadTask **param_1,ThreadTask **param_2)

{
  _Destroy_aux<true>::__destroy<Aws::Utils::Threading::ThreadTask**>(param_1,param_2);
  return;
}

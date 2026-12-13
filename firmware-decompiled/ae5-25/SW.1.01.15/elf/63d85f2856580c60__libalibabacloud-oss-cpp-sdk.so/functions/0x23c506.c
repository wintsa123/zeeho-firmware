// 功能：功能未能确认。
// 名称：__uninit_copy<std::move_iterator<unsigned_int*>,unsigned_int*>
// 地址：0x23c506
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0023c518 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* unsigned int* std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<unsigned int*>,
   unsigned int*>(std::move_iterator<unsigned int*>, std::move_iterator<unsigned int*>, unsigned
   int*) */

uint * std::__uninitialized_copy<true>::
       __uninit_copy<std::move_iterator<unsigned_int*>,unsigned_int*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;

  puVar1 = copy<std::move_iterator<unsigned_int*>,unsigned_int*>(param_1,param_2,param_3);
  return puVar1;
}

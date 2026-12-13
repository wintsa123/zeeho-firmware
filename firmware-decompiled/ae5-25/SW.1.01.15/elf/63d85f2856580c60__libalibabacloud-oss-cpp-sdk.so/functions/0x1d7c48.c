// 功能：功能未能确认。
// 名称：__uninit_copy<void**,void**>
// 地址：0x1d7c48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void** std::__uninitialized_copy<true>::__uninit_copy<void**, void**>(void**, void**, void**) */

void ** std::__uninitialized_copy<true>::__uninit_copy<void**,void**>
                  (void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = copy<void**,void**>(param_1,param_2,param_3);
  return ppvVar1;
}

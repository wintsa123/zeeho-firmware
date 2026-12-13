// 功能：通过过程链接表转发对 std::__relocate_a 的调用。
// 名称：__relocate_a<void**,void**,std::allocator<void*>>
// 地址：0x16e554
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ** std::__relocate_a<void**,void**,std::allocator<void*>>
                  (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  void **ppvVar1;

  ppvVar1 = __relocate_a<void**,void**,std::allocator<void*>>(param_1,param_2,param_3,param_4);
  return ppvVar1;
}

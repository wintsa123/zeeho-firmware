// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<void*>
// 地址：0x160504
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void ** std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<void*>
                  (void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = __copy_m<void*>(param_1,param_2,param_3);
  return ppvVar1;
}

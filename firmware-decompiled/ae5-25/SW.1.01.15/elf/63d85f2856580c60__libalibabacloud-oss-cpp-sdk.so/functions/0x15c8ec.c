// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<long*>
// 地址：0x15c8ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

long ** std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<long*>
                  (long **param_1,long **param_2,long **param_3)

{
  long **pplVar1;

  pplVar1 = __copy_m<long*>(param_1,param_2,param_3);
  return pplVar1;
}

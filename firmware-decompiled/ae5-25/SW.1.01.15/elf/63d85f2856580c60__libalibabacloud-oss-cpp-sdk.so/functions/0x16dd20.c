// 功能：通过过程链接表转发对 std::__uninitialized_default_n_1::__uninit_default_n 的调用。
// 名称：__uninit_default_n<unsigned_char*,unsigned_int>
// 地址：0x16dd20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uchar * std::__uninitialized_default_n_1<true>::__uninit_default_n<unsigned_char*,unsigned_int>
                  (uchar *param_1,uint param_2)

{
  uchar *puVar1;

  puVar1 = __uninit_default_n<unsigned_char*,unsigned_int>(param_1,param_2);
  return puVar1;
}

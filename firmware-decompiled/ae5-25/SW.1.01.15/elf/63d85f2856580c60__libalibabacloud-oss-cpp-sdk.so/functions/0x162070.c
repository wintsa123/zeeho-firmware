// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<unsigned_char*,unsigned_char*>
// 地址：0x162070
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uchar * std::__uninitialized_copy<true>::__uninit_copy<unsigned_char*,unsigned_char*>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __uninit_copy<unsigned_char*,unsigned_char*>(param_1,param_2,param_3);
  return puVar1;
}

// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>
// 地址：0x2fc9b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uchar ** std::__get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>(_Tuple_impl *param_1)

{
  uchar **ppuVar1;

  ppuVar1 = __get_helper<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>(param_1);
  return ppuVar1;
}

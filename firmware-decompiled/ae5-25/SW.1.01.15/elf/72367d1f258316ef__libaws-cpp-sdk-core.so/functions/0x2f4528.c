// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,char*,Aws::ArrayDeleter<char>>
// 地址：0x2f4528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::__get_helper<0u,char*,Aws::ArrayDeleter<char>>(_Tuple_impl *param_1)

{
  char **ppcVar1;

  ppcVar1 = __get_helper<0u,char*,Aws::ArrayDeleter<char>>(param_1);
  return ppcVar1;
}

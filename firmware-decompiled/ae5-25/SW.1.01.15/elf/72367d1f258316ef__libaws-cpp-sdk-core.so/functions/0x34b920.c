// 功能：tuple 索引 0 const 访问器（char*）：经 _M_head 返回只读 char* 成员地址。
// 名称：__get_helper<0u,char*,Aws::ArrayDeleter<char>>
// 地址：0x34b920
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char* const& std::__get_helper<0u, char*, Aws::ArrayDeleter<char> >(std::_Tuple_impl<0u, char*,
   Aws::ArrayDeleter<char> > const&) */

char ** std::__get_helper<0u,char*,Aws::ArrayDeleter<char>>(_Tuple_impl *param_1)

{
  char **ppcVar1;

  ppcVar1 = (char **)_Tuple_impl<0u,char*,Aws::ArrayDeleter<char>>::_M_head(param_1);
  return ppcVar1;
}

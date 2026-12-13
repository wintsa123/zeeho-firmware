// 功能：通过过程链接表转发对 std::__to_address 的调用。
// 名称：__to_address<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
// 地址：0x2f7abc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Sp_counted_deleter *
std::
__to_address<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
          (_Sp_counted_deleter *param_1)

{
  _Sp_counted_deleter *p_Var1;

  p_Var1 = __to_address<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
                     (param_1);
  return p_Var1;
}

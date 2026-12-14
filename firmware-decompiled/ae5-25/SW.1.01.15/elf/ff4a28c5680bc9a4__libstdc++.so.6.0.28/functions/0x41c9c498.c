// 功能：实现 unexpected：处理相关业务逻辑；调用 std::unexpected、get_unexpected、__cxxabiv1::__unexpected，返回处理结果。
// 名称：unexpected
// 地址：0x41c9c498
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::unexpected() */

void std::unexpected(void)

{
  _func_void *p_Var1;

  p_Var1 = (_func_void *)get_unexpected();
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected(p_Var1);
}

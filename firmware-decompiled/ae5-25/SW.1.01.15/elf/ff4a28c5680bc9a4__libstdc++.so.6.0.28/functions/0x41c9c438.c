// 功能：实现 terminate：处理异常、断言或终止执行流程；调用 std::terminate、get_terminate、__cxxabiv1::__terminate，返回处理结果。
// 名称：terminate
// 地址：0x41c9c438
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::terminate() */

void std::terminate(void)

{
  _func_void *p_Var1;

  p_Var1 = (_func_void *)get_terminate();
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__terminate(p_Var1);
}

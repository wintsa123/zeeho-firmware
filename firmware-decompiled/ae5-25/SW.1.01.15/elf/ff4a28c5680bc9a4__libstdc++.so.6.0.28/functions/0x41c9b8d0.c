// 功能：实现 __cxa_call_terminate：处理异常、断言或终止执行流程；调用 __cxa_begin_catch、std::terminate、__cxxabiv1::__terminate，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_call_terminate
// 地址：0x41c9b8d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_call_terminate(char *param_1)

{
  if ((((((param_1 == (char *)0x0) || (__cxa_begin_catch(), *param_1 != 'G')) || (param_1[1] != 'N')
        ) || ((param_1[2] != 'U' || (param_1[3] != 'C')))) ||
      ((param_1[4] != 'C' || ((param_1[5] != '+' || (param_1[6] != '+')))))) ||
     (1 < (byte)param_1[7])) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__terminate(*(_func_void **)(param_1 + -0x14));
}

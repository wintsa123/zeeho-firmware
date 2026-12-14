// 功能：实现 __cxa_call_unexpected：处理相关业务逻辑；调用 __cxa_begin_catch、std::unexpected、__cxxabiv1::__unexpected，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_call_unexpected
// 地址：0x41c997ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_call_unexpected(char *param_1)

{
  bool bVar1;
  _func_void *p_Var2;

  if (((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) &&
      ((param_1[3] == 'C' && (param_1[4] == 'C')))) &&
     ((param_1[5] == '+' && ((param_1[6] == '+' && ((byte)param_1[7] < 2)))))) {
    p_Var2 = *(_func_void **)(param_1 + -0x18);
    bVar1 = false;
  }
  else {
    bVar1 = true;
    p_Var2 = (_func_void *)0x0;
  }
  __cxa_begin_catch();
  if (bVar1) {
    std::unexpected();
  }
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected(p_Var2);
}

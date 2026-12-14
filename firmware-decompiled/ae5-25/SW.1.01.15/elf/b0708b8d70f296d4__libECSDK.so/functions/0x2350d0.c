// 功能：实现 __cxa_call_unexpected：处理相关业务逻辑；调用 __cxa_begin_catch、std::unexpected、__cxxabiv1::__unexpected，操作全局量 LAB_002350ec，根据条件分支处理，包含循环遍历。
// 名称：__cxa_call_unexpected
// 地址：0x2350d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __cxa_call_unexpected(char *param_1)

{
  char *extraout_r3;
  char *pcVar1;
  _func_void *p_Var2;

  pcVar1 = param_1;
  if (*param_1 == 'G') goto LAB_002350ec;
  do {
    __cxa_begin_catch(pcVar1);
    param_1 = (char *)std::unexpected();
    pcVar1 = extraout_r3;
LAB_002350ec:
  } while ((((param_1[1] != 'N') || (param_1[2] != 'U')) || (param_1[3] != 'C')) ||
          (((param_1[4] != 'C' || (param_1[5] != '+')) ||
           ((param_1[6] != '+' || (1 < (byte)param_1[7]))))));
  p_Var2 = *(_func_void **)(param_1 + -0x18);
  __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
  __cxxabiv1::__unexpected(p_Var2);
}

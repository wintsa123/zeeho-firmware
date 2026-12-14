// 功能：实现 __interceptor___longjmp_chk：处理相关业务逻辑；调用 __asan_handle_no_return，操作全局量 DAT_0015af18。
// 名称：__interceptor___longjmp_chk
// 地址：0x418e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___longjmp_chk(undefined4 param_1,undefined4 param_2)

{
  __asan_handle_no_return();
                    /* WARNING: Could not recover jumptable at 0x000418f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af18)(param_1,param_2);
  return;
}

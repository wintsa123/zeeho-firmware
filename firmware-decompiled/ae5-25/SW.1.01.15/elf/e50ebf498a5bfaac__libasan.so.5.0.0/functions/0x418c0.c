// 功能：功能未能确认；可见对 __asan_handle_no_return 的调用。
// 名称：__interceptor__longjmp
// 地址：0x418c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor__longjmp(__jmp_buf_tag *__env,int __val)

{
  __asan_handle_no_return();
                    /* WARNING: Could not recover jumptable at 0x000418d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015af14)(__env,__val);
  return;
}

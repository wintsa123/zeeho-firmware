// 功能：实现 __sanitizer_sandbox_on_notify：处理相关业务逻辑；调用 thunk_FUN_00023ef0，操作全局量 DAT_000c2a8c，根据条件分支处理。
// 名称：__sanitizer_sandbox_on_notify
// 地址：0x1b86c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_sandbox_on_notify(void)

{
  thunk_FUN_00023ef0();
  if (DAT_000c2a8c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001b87e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_000c2a8c)();
  return;
}

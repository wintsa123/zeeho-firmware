// 功能：实现 __sanitizer_sandbox_on_notify：处理相关业务逻辑；调用 thunk_FUN_000e70ac，操作全局量 DAT_0018998c，根据条件分支处理。
// 名称：__sanitizer_sandbox_on_notify
// 地址：0xdeb24
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_sandbox_on_notify(void)

{
  thunk_FUN_000e70ac();
  if (DAT_0018998c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000deb36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0018998c)();
  return;
}

// 功能：功能未能确认；可见将 param_1 写入 DAT_000c2a90 的操作。
// 名称：FUN_0001b95c
// 地址：0x1b95c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001b95c(undefined1 param_1)

{
  if (DAT_000c2a90 == '\0') {
    DAT_000c2a90 = param_1;
    thunk_FUN_00038568(__sanitizer_cov_dump);
    FUN_0002a44c(__sanitizer_cov_dump);
    return;
  }
  return;
}

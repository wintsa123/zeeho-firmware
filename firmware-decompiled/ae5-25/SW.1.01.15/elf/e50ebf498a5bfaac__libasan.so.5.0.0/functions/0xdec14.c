// 功能：功能未能确认；可见将 param_1 写入 DAT_00189990 的操作。
// 名称：FUN_000dec14
// 地址：0xdec14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dec14(undefined1 param_1)

{
  if (DAT_00189990 == '\0') {
    DAT_00189990 = param_1;
    thunk_FUN_000fe7e8(__sanitizer_cov_dump);
    FUN_000ed608(__sanitizer_cov_dump);
    return;
  }
  return;
}

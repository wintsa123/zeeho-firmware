// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000fe7e8、FUN_000ed608，操作全局量 DAT_00189990，根据条件分支处理。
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

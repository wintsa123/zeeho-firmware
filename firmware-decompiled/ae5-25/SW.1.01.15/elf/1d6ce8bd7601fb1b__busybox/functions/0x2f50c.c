// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f3ec，操作全局量 DAT_000d9230、DAT_000bb1ac，根据条件分支处理。
// 名称：FUN_0002f50c
// 地址：0x2f50c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002f50c(void)

{
  if (DAT_000d9230 == 0) {
    return;
  }
  FUN_0002f3ec(&DAT_000bb1ac);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，操作全局量 DAT_000d9a68、DAT_000d9a6c。
// 名称：FUN_0001c91c
// 地址：0x1c91c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c91c(void)

{
  FUN_0008603c(DAT_000d9a68);
  FUN_0008603c(DAT_000d9a6c);
  DAT_000d9a68 = 0;
  DAT_000d9a6c = 0;
  return;
}

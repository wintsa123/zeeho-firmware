// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017e4c、FUN_0001fef6、FUN_0000d860，使用字符串 "<jemalloc>: Error re-initializing mutex in ch…"，并访问全局量 DAT_0003e3c8，根据条件分支处理。
// 名称：FUN_00017e8c
// 地址：0x17e8c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00017e8c(void)

{
  int iVar1;

  iVar1 = FUN_00017e4c();
  if (iVar1 != 0) {
    FUN_0001fef6("<jemalloc>: Error re-initializing mutex in child\n");
    if (DAT_0003e3c8 != '\0') {
      FUN_0000d860();
    }
  }
  return;
}

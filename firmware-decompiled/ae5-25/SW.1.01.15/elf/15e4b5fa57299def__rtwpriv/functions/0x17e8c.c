// 功能：功能未能确认；函数体调用了 FUN_00017e4c、FUN_0001fef6。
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

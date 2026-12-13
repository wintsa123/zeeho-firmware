// 功能：功能未能确认；可见将 1 写入 DAT_00041d10 的操作。
// 名称：_FINI_0
// 地址：0x16834
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (*(char *)(_FUN_00016860 + 0x1683e) == '\0') {
    if (*(int *)(FUN_00016860 + 0x16cb4) != 0) {
      __cxa_finalize(DAT_00040538);
    }
    FUN_000167d4();
    DAT_00041d10 = 1;
  }
  return;
}

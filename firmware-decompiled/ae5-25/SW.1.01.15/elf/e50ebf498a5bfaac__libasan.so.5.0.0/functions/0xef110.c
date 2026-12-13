// 功能：功能未能确认；可见调用方 __lsan_enable。
// 名称：FUN_000ef110
// 地址：0xef110
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef110(void)

{
  if (DAT_001899cd != '\0') {
    FUN_000e6f10("Unmatched call to __lsan_enable().\n");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  return;
}

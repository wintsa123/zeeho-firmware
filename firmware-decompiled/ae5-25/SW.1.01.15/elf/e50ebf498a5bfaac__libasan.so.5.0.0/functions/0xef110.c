// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f10、__lsan_enable、FUN_000ed68c，使用字符串 "Unmatched call to __lsan_enable(). "，并访问全局量 DAT_001899cd，根据条件分支处理。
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

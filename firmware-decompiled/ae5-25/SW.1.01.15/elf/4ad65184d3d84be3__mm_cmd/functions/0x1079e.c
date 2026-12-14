// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts、delta、exit，使用字符串 "Usage: \t./mm_cmd 1 * Terminate mm_daemo…"。
// 名称：FUN_0001079e
// 地址：0x1079e
// 组件：mm_cmd
// 反编译器：Ghidra 12.2

void FUN_0001079e(void)

{
  puts(
      "Usage:\n\t./mm_cmd 1      * Terminate mm_daemon\n\t./mm_cmd 2      * Record delta (difference between adjacent data)\n"
      );
                    /* WARNING: Subroutine does not return */
  exit(0);
}

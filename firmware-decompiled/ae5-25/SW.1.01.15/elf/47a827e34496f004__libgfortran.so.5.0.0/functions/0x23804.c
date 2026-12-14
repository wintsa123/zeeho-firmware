// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_000237ac、FUN_00023000、signal、abort，使用字符串 " Program aborted. Backtrace: "，并访问全局量 DAT_000c49fc，根据条件分支处理。
// 名称：FUN_00023804
// 地址：0x23804
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00023804(void)

{
  if ((DAT_000c49fc == 1) || ((DAT_000c49fc == -1 && (DAT_000c49bc == 1)))) {
    FUN_000237ac("\nProgram aborted. Backtrace:\n");
    FUN_00023000(0);
    signal(6,(__sighandler_t)0x0);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

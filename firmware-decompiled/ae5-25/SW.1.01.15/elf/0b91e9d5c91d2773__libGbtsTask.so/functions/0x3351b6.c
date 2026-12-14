// 功能：内嵌驱动 0x13c98 pclose_ext_tmp，关闭描述符，按对应进程号等待子进程结束。被中断时重试，成功后将表项置为 −1 并返回等待状态。
// 名称：FUN_003351b6
// 地址：0x3351b6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x23c98。
undefined4 FUN_003351b6(int param_1)

{
  int *piVar1;
  __pid_t _Var2;
  int local_14 [2];

  close(param_1);
  do {
    _Var2 = waitpid(*(__pid_t *)(DAT_00133130 + param_1 * 4),local_14,0);
    if (-1 < _Var2) {
      *(undefined4 *)(DAT_00133130 + param_1 * 4) = 0xffffffff;
      return local_14[0];
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0xffffffff;
}

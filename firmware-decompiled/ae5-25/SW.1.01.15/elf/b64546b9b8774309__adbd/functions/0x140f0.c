// 功能：调用 free 释放堆内存。
// 名称：FUN_000140f0
// 地址：0x140f0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000140f0(__pid_t *param_1)

{
  int iStack_c;

  waitpid(*param_1,&iStack_c,0);
  close(param_1[1]);
  free(param_1);
  return 0;
}

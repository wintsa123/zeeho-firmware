// 功能：向标准输出写入格式化内容（printf）。
// 名称：FUN_000145d4
// 地址：0x145d4
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000145d4(int *param_1)

{
  printf("[PID:%5d] last : %5d, current : %5d, delta : %5d\n",*param_1,param_1[4],param_1[2],
         param_1[2] - param_1[4]);
  return;
}

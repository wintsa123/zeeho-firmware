// 功能：功能未能确认；可见对 sigsuspend 的调用。
// 名称：sys_sigsuspend
// 地址：0xc0427bdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_sigsuspend(undefined4 param_1,undefined4 param_2,ulong param_3)

{
  ulong auStack_10 [3];

  auStack_10[1] = 0;
  auStack_10[0] = param_3;
  sigsuspend((sigset_t *)auStack_10);
  return;
}

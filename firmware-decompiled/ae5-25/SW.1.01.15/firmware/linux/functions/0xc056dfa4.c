// 功能：功能未能确认；可见对 current_kernel_time64 的调用。
// 名称：gckOS_QueryProfileTickRate
// 地址：0xc056dfa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_QueryProfileTickRate(longlong *param_1)

{
  int aiStack_20 [2];
  int iStack_18;

  current_kernel_time64(aiStack_20);
  *param_1 = (longlong)aiStack_20[0] * 1000000000 + (longlong)iStack_18;
  return 0;
}

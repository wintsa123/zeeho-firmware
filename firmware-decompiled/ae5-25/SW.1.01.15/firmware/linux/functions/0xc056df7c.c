// 功能：功能未能确认；可见对 ktime_get_ts64 的调用。
// 名称：gckOS_GetProfileTick
// 地址：0xc056df7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetProfileTick(longlong *param_1)

{
  int aiStack_20 [2];
  int iStack_18;

  ktime_get_ts64(aiStack_20);
  *param_1 = (longlong)aiStack_20[0] * 1000000000 + (longlong)iStack_18;
  return 0;
}

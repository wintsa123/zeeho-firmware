// 功能：图形驱动系统接口读取高精度系统时间并形成性能统计时间值。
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

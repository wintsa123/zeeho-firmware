// 功能：功能未能确认；可见对 ktime_get_ts64 的调用。
// 名称：posix_ktime_get_ts
// 地址：0xc04460f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_ktime_get_ts(undefined4 param_1,undefined4 *param_2)

{
  undefined4 auStack_18 [2];
  undefined4 uStack_10;

  ktime_get_ts64(auStack_18);
  *param_2 = auStack_18[0];
  param_2[1] = uStack_10;
  return 0;
}

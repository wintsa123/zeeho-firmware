// 功能：功能未能确认；可见对 ktime_get_ts64、SBORROW4 的调用。
// 名称：rtw_sptime_get
// 地址：0x676ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

longlong * rtw_sptime_get(longlong *param_1)

{
  longlong lVar1;
  uint local_20;
  int iStack_1c;
  undefined4 local_18;

  ktime_get_ts64(&local_20);
  if ((int)((2 - iStack_1c) - (uint)(0x25c17d03 < local_20)) < 0 ==
      (SBORROW4(2,iStack_1c) != SBORROW4(2 - iStack_1c,(uint)(0x25c17d03 < local_20)))) {
    lVar1 = (ulonglong)local_20 * 1000000000 + CONCAT44(iStack_1c * 1000000000,local_18);
  }
  else {
    lVar1 = 0x7fffffffffffffff;
  }
  *param_1 = lVar1;
  return param_1;
}

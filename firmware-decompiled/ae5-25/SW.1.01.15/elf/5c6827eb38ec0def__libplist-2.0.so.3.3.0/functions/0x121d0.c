// 功能：功能未能确认；可见调用方 plist_to_bin。
// 名称：FUN_000121d0
// 地址：0x121d0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000121d0(int *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2 >> 0x1f;
  if (param_1 == (int *)0x0) {
    uVar1 = 1;
  }
  if ((uVar1 == 0) && ((int)param_2 < param_1[1])) {
    return *(undefined4 *)(*param_1 + param_2 * 4);
  }
  return 0;
}

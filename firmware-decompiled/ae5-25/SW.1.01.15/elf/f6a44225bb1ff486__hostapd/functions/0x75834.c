// 功能：功能未能确认；可见对 EC_POINT_new 的调用。
// 名称：FUN_00075834
// 地址：0x75834
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075834(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  EC_POINT_new((EC_GROUP *)*param_1);
  return;
}

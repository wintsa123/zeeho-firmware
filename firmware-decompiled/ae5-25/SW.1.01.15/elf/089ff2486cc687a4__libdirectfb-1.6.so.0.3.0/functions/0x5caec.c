// 功能：功能未能确认；通过 DAT_000c0efc + 0x54 处的函数指针间接调用。
// 名称：dfb_system_get_deviceid
// 地址：0x5caec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_system_get_deviceid(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 local_18;
  undefined4 local_14 [2];

  local_18 = 0;
  local_14[0] = 0;
  (**(code **)(DAT_000c0efc + 0x54))(&local_18,local_14);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_18;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_14[0];
  }
  return;
}

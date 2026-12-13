// 功能：功能未能确认；可见调用方 aiot_mqtt_pub。
// 名称：FUN_000347e2
// 地址：0x347e2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000347e2(int param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;

  *param_3 = (char)(param_2 >> 8);
  param_3 = param_3 + 1;
  *param_3 = (char)param_2;
  for (uVar1 = 0; uVar1 < param_2; uVar1 = uVar1 + 1) {
    param_3 = param_3 + 1;
    *param_3 = *(undefined1 *)(param_1 + uVar1);
  }
  return;
}

// 功能：功能未能确认；可见调用方 aiot_mqtt_pub。
// 名称：FUN_000347fe
// 地址：0x347fe
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000347fe(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;

  uVar2 = 0;
  while( true ) {
    bVar3 = (byte)param_1 & 0x7f;
    if (0x7f < param_1) {
      bVar3 = bVar3 | 0x80;
    }
    uVar1 = uVar2 + 1 & 0xff;
    *(byte *)(param_2 + uVar2) = bVar3;
    if (param_1 < 0x80) break;
    param_1 = param_1 >> 7;
    uVar2 = uVar1;
  }
  *param_3 = uVar1 + *param_3;
  return;
}

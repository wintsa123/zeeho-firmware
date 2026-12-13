// 功能：功能未能确认；可见对 nmea_zero_INFO 的调用。
// 名称：nmea_gen_init
// 地址：0x12d60
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_gen_init(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_2;
  nmea_zero_INFO(param_2);
  *param_2 = uVar2;
  param_2[0x12] = 0x76c8b439;
  param_2[0x13] = 0x40ac3a1e;
  iVar1 = 1;
  param_2[0x10] = 0x18fc5048;
  param_2[0x11] = 0x40b38943;
  if (param_1 != 0) {
    do {
      if (*(code **)(param_1 + 4) != (code *)0x0) {
        iVar1 = (**(code **)(param_1 + 4))(param_1,param_2);
      }
      param_1 = *(int *)(param_1 + 0x14);
    } while (iVar1 != 0 && param_1 != 0);
  }
  return iVar1;
}

// 功能：实现 nmea_error：输出日志或调试信息；调用 nmea_property、vsnprintf，根据条件分支处理。
// 名称：nmea_error
// 地址：0x12138
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_error(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  char acStack_420 [1028];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = nmea_property();
  pcVar2 = *(code **)(iVar1 + 4);
  if (pcVar2 != (code *)0x0) {
    iVar1 = vsnprintf(acStack_420,0x3ff,param_1,&uStack_c);
    if (0 < iVar1) {
      (*pcVar2)(acStack_420);
    }
  }
  return;
}

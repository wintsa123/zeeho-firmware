// 功能：实现 nmea_trace：输出日志或调试信息；调用 nmea_property、vsnprintf，根据条件分支处理。
// 名称：nmea_trace
// 地址：0x120d4
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_trace(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  char acStack_420 [1028];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  puVar1 = (undefined4 *)nmea_property();
  pcVar3 = (code *)*puVar1;
  if (pcVar3 != (code *)0x0) {
    iVar2 = vsnprintf(acStack_420,0x3ff,param_1,&uStack_c);
    if (0 < iVar2) {
      (*pcVar3)(acStack_420);
    }
  }
  return;
}

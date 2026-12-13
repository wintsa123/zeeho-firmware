// 功能：功能未能确认；可见对 nmea_parser_real_push 的调用。
// 名称：nmea_parser_push
// 地址：0x1477c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_parser_push(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0xc);
    if (param_3 <= *(int *)(param_1 + 0xc)) {
      iVar2 = param_3;
    }
    iVar1 = nmea_parser_real_push(param_1,param_2,iVar2);
    param_3 = param_3 - iVar2;
    iVar3 = iVar3 + iVar1;
  } while (param_3 != 0);
  return iVar3;
}

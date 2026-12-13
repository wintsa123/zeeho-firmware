// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__strspn_c2
// 地址：0x41dcf15c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * __strspn_c2(byte *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  int iVar2;

  if (param_2 != *param_1 && param_3 != *param_1) {
    return (byte *)0x0;
  }
  iVar2 = 1 - (int)param_1;
  do {
    pbVar1 = param_1 + iVar2;
    param_1 = param_1 + 1;
  } while (*param_1 == param_2 || *param_1 == param_3);
  return pbVar1;
}

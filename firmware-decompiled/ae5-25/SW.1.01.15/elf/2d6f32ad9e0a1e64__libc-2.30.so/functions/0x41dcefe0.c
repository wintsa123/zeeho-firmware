// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__strtok_r_1c
// 地址：0x41dcefe0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * __strtok_r_1c(byte *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_1 == (byte *)0x0) {
    param_1 = (byte *)*param_3;
  }
  bVar1 = *param_1;
  while (bVar1 == param_2) {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  if (bVar1 == 0) {
    *param_3 = param_1;
    return (byte *)0x0;
  }
  pbVar2 = param_1 + 1;
  do {
    pbVar3 = pbVar2;
    if (*pbVar3 == 0) {
      *param_3 = pbVar3;
      return param_1;
    }
    pbVar2 = pbVar3 + 1;
  } while (*pbVar3 != param_2);
  *pbVar3 = 0;
  *param_3 = pbVar3 + 1;
  return param_1;
}

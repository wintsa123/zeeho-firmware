// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：mangle_path
// 地址：0xc04a8678
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * mangle_path(byte *param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  uint __c;
  byte *pbVar4;

  if (param_2 < param_1) {
    return (byte *)0x0;
  }
  do {
    while( true ) {
      pbVar4 = param_2 + 1;
      bVar1 = *param_2;
      __c = (uint)bVar1;
      if (__c == 0) {
        return param_1;
      }
      pcVar2 = strchr(param_3,__c);
      pbVar3 = param_1 + 4;
      param_2 = pbVar4;
      if (pcVar2 != (char *)0x0) break;
      pbVar3 = param_1 + 1;
      *param_1 = bVar1;
      param_1 = pbVar3;
      if (pbVar4 < pbVar3) {
        return (byte *)0x0;
      }
    }
    if (pbVar4 < pbVar3) {
      return (byte *)0x0;
    }
    *param_1 = 0x5c;
    param_1[1] = (bVar1 >> 6) + 0x30;
    param_1[2] = (char)((__c & 0x3f) >> 3) + 0x30;
    param_1[3] = (bVar1 & 7) + 0x30;
    param_1 = pbVar3;
  } while (pbVar3 <= pbVar4);
  return (byte *)0x0;
}

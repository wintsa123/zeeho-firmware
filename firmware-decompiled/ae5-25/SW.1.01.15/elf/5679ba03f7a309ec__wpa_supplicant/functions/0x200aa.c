// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：FUN_000200aa
// 地址：0x200aa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte * FUN_000200aa(byte *param_1,char *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;

  if (param_1 != (byte *)0x0) {
    if (param_2 == (char *)0x0) {
      param_1 = (byte *)0x0;
    }
    else if (param_3 == (undefined4 *)0x0) {
      param_1 = (byte *)0x0;
    }
    else {
      pbVar1 = (byte *)*param_3;
      if ((byte *)*param_3 == (byte *)0x0) {
        pbVar1 = param_1;
      }
      do {
        param_1 = pbVar1;
        if (*param_1 == 0) {
          return (byte *)0x0;
        }
        pcVar2 = strchr(param_2,(uint)*param_1);
        pbVar1 = param_1 + 1;
      } while (pcVar2 != (char *)0x0);
      do {
        pbVar3 = pbVar1;
        if (*pbVar3 == 0) break;
        pcVar2 = strchr(param_2,(uint)*pbVar3);
        pbVar1 = pbVar3 + 1;
      } while (pcVar2 == (char *)0x0);
      *param_3 = pbVar3;
    }
  }
  return param_1;
}

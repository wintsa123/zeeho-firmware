// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：FUN_0003168c
// 地址：0x3168c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

byte * FUN_0003168c(byte *param_1)

{
  char *pcVar1;
  uint __c;

  while( true ) {
    __c = (uint)*param_1;
    if (__c == 0) {
      return (byte *)0x0;
    }
    pcVar1 = strchr("vsogybnqiuxtdh",__c);
    if (pcVar1 != (char *)0x0) {
      return param_1 + 1;
    }
    if (__c != 0x61) {
      if (__c != 0x28) {
        return (byte *)0x0;
      }
      param_1 = param_1 + 1;
      do {
        param_1 = (byte *)FUN_0003168c(param_1);
        if (param_1 == (byte *)0x0) {
          return (byte *)0x0;
        }
      } while (*param_1 != 0x29);
      return param_1 + 1;
    }
    if (param_1[1] == 0x7b) break;
    param_1 = param_1 + 1;
  }
  if (param_1[2] == 0) {
    return (byte *)0x0;
  }
  pcVar1 = strchr("sogybnqiuxtdh",(uint)param_1[2]);
  if (pcVar1 == (char *)0x0) {
    return (byte *)0x0;
  }
  pcVar1 = (char *)FUN_0003168c(param_1 + 3);
  if (pcVar1 == (char *)0x0) {
    return (byte *)0x0;
  }
  if (*pcVar1 == '}') {
    return (byte *)(pcVar1 + 1);
  }
  return (byte *)0x0;
}

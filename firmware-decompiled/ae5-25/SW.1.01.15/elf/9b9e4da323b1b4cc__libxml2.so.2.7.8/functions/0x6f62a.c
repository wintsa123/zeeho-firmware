// 功能：功能未能确认；可见对 xmlStrEqual 的调用。
// 名称：xmlStrQEqual
// 地址：0x6f62a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlStrQEqual(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_1 == (char *)0x0) {
    uVar2 = xmlStrEqual();
    return uVar2;
  }
  if ((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) {
    do {
      pcVar4 = param_3;
      pcVar3 = param_1 + 1;
      if (*param_1 != *pcVar4) {
        return 0;
      }
    } while ((*param_1 != '\0') && (param_3 = pcVar4 + 1, param_1 = pcVar3, *pcVar3 != '\0'));
    if (pcVar4[1] == ':') {
      pcVar4 = pcVar4 + 1;
      while( true ) {
        pcVar4 = pcVar4 + 1;
        cVar1 = *param_2;
        if (cVar1 != *pcVar4) break;
        param_2 = param_2 + 1;
        if (cVar1 == '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}

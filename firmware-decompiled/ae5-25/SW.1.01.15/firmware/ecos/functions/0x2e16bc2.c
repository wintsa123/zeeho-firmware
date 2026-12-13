// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e16bc2
// 地址：0x2e16bc2
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02e16bc2(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) || (param_3 < 1)) {
    return (char *)0x0;
  }
  pcVar3 = param_1 + param_3;
  do {
    pcVar4 = param_2;
    pcVar5 = param_1;
    do {
      cVar1 = *pcVar4;
      if (cVar1 == '\0') {
        if (param_2 < pcVar4) {
          return param_1;
        }
        break;
      }
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 == cVar1);
    param_1 = param_1 + 1;
    if (param_1 == pcVar3) {
      return (char *)0x0;
    }
  } while( true );
}

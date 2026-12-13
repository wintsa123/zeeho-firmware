// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00039bdc
// 地址：0x39bdc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00039bdc(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;

  do {
    cVar1 = *param_1;
    pcVar4 = param_1;
    if (cVar1 == '\0') {
LAB_00039c04:
      iVar3 = 0;
      do {
        if (*pcVar4 == '\0') {
          return iVar3;
        }
        if (*pcVar4 == ',') {
          return -1;
        }
        while (cVar1 = *pcVar4, cVar1 != '\0') {
          if (cVar1 == '\\') {
            if (pcVar4[1] == '\0') goto LAB_00039c4e;
            pcVar4 = pcVar4 + 2;
          }
          else {
            if (cVar1 == ',') {
              if (pcVar4[1] != '\0') {
                *pcVar4 = '\0';
                pcVar4 = pcVar4 + 1;
              }
              break;
            }
            if (cVar1 == '.') {
              return -1;
            }
LAB_00039c4e:
            pcVar4 = pcVar4 + 1;
          }
        }
        iVar3 = iVar3 + 1;
      } while( true );
    }
    cVar2 = param_1[1];
    if (cVar1 == '\\') {
      if (cVar2 == '\0') goto LAB_00039c1a;
      pcVar4 = param_1 + 2;
    }
    else {
      pcVar4 = param_1 + 1;
      if (cVar1 == ',') {
        if (cVar2 != '\0') {
          *param_1 = '\0';
          goto LAB_00039c04;
        }
      }
      else if ((cVar1 == ':') && (cVar2 != '\0')) {
        *param_1 = '\0';
        *param_2 = pcVar4;
        goto LAB_00039bf0;
      }
LAB_00039c1a:
      pcVar4 = param_1 + 1;
    }
LAB_00039bf0:
    param_1 = pcVar4;
  } while( true );
}

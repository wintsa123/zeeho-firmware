// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0009070a
// 地址：0x9070a
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009070a(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = param_1;
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    if (*pcVar3 == '/') {
      if (cVar1 != '/') {
        if (cVar1 != '.') goto LAB_00090760;
        cVar2 = pcVar4[1];
        if ((cVar2 != '/') && (cVar2 != '\0')) {
          if ((cVar2 != '.') || ((pcVar4[2] != '/' && (pcVar4[2] != '\0')))) goto LAB_00090760;
          pcVar4 = pcVar4 + 1;
          if (param_1 < pcVar3) {
            do {
              pcVar3 = pcVar3 + -1;
            } while (*pcVar3 != '/');
          }
        }
      }
    }
    else {
LAB_00090760:
      pcVar3[1] = cVar1;
      pcVar3 = pcVar3 + 1;
    }
    if (pcVar4[1] == '\0') {
      if ((pcVar3 == param_1) || (*pcVar3 != '/')) {
        pcVar3 = pcVar3 + 1;
      }
      *pcVar3 = '\0';
      return;
    }
    pcVar4 = pcVar4 + 1;
  } while( true );
}

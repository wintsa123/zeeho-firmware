// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001aba4
// 地址：0x1aba4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001aba4(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = (char *)&DAT_000d9228;
  do {
    pcVar2 = param_1 + 1;
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return (uint)(param_2 == 0);
    }
    if (cVar1 == '*') {
      if (param_1[1] == '\0') {
        return 1;
      }
      while( true ) {
        if (param_2 == 0) {
          return 0;
        }
        if (*pcVar3 == param_1[1]) break;
        param_2 = param_2 + -1;
        pcVar3 = pcVar3 + 1;
      }
    }
    else if (cVar1 == '+') {
      if (*pcVar3 != param_1[1]) {
        return 0;
      }
      while( true ) {
        if (param_2 == 0) {
          return 1;
        }
        if (*pcVar3 != param_1[1]) break;
        param_2 = param_2 + -1;
        pcVar3 = pcVar3 + 1;
      }
      pcVar2 = param_1 + 2;
    }
    else {
      if (param_2 == 0) {
        return 0;
      }
      if (*pcVar3 != cVar1) {
        return 0;
      }
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 + -1;
    }
    param_1 = pcVar2;
  } while( true );
}

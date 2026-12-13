// 功能：功能未能确认；可见对 utf8codepoint 的调用。
// 名称：utf8str
// 地址：0x142b54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * utf8str(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 local_1c [2];

  cVar1 = *param_2;
  local_1c[0] = 0;
  if (cVar1 != '\0') {
    cVar2 = *param_1;
    if (cVar2 != '\0') {
      while( true ) {
        if (cVar2 == cVar1) {
          pcVar3 = param_1;
          pcVar4 = param_2;
          do {
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
            cVar1 = *pcVar4;
          } while (*pcVar3 != '\0' && *pcVar3 == cVar1);
        }
        if (cVar1 == '\0') {
          return param_1;
        }
        param_1 = (char *)utf8codepoint(param_1,local_1c);
        cVar2 = *param_1;
        if (cVar2 == '\0') break;
        cVar1 = *param_2;
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}

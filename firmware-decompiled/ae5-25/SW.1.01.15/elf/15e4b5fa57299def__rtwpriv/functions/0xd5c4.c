// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_0000d5c4
// 地址：0xd5c4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000d5c4(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_3 != 0) {
    do {
      cVar1 = *param_2;
      pcVar2 = param_1 + 1;
      *param_1 = cVar1;
      if (cVar1 == '\0') {
        pcVar3 = pcVar2;
        while (pcVar3 + 1 != pcVar2 + param_3) {
          *pcVar3 = '\0';
          pcVar3 = pcVar3 + 1;
        }
        return;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      param_1 = pcVar2;
    } while (param_3 != 0);
  }
  return;
}

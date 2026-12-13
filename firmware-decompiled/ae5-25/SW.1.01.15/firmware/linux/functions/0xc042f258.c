// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：parameq
// 地址：0xc042f258
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 parameq(char *param_1,char *param_2)

{
  size_t sVar1;
  char cVar2;
  char *pcVar3;

  sVar1 = strlen(param_1);
  pcVar3 = param_1 + -1;
  do {
    pcVar3 = pcVar3 + 1;
    cVar2 = *param_2;
    if (*pcVar3 == '-') {
      if ((cVar2 != '-') && (cVar2 != '_')) {
        return 0;
      }
    }
    else {
      if (cVar2 == '-') {
        cVar2 = '_';
      }
      if (cVar2 != *pcVar3) {
        return 0;
      }
    }
    param_2 = param_2 + 1;
    if (pcVar3 == param_1 + sVar1) {
      return 1;
    }
  } while( true );
}

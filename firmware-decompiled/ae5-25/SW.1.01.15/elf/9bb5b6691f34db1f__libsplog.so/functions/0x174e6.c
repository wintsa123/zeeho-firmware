// 功能：功能未能确认；可见循环处理逻辑。
// 名称：overlapping_strcpy
// 地址：0x174e6
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* overlapping_strcpy(char*, char const*) */

void overlapping_strcpy(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_1 != param_2) {
    pcVar3 = param_2 + -1;
    pcVar2 = param_1 + -1;
    do {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar1;
    } while (cVar1 != '\0');
  }
  return;
}

// 功能：功能未能确认；可见循环处理逻辑。
// 名称：ft_mem_strcpyn
// 地址：0x1bce0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

bool ft_mem_strcpyn(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar1 = param_1;
  if (1 < param_3) {
    pcVar2 = param_1;
    pcVar3 = param_2;
    do {
      pcVar1 = pcVar2;
      param_2 = pcVar3;
      if (*pcVar3 == '\0') break;
      pcVar1 = pcVar2 + 1;
      *pcVar2 = *pcVar3;
      pcVar2 = pcVar1;
      param_2 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (pcVar1 != param_1 + (param_3 - 1));
  }
  *pcVar1 = '\0';
  return *param_2 != '\0';
}

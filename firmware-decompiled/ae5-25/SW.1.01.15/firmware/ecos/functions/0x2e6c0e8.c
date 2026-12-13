// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e6c0e8
// 地址：0x2e6c0e8
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02e6c0e8(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return param_1;
}

// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__asan_internal_strlen
// 地址：0x35c9c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * __asan_internal_strlen(char *param_1)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)0x0;
  if (*param_1 != '\0') {
    iVar2 = 1 - (int)param_1;
    do {
      pcVar1 = param_1 + iVar2;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  return pcVar1;
}

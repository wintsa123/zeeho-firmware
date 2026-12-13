// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_0009359c
// 地址：0x9359c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0009359c(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if ((*(char **)(param_1 + 0x14) == (char *)0x0) ||
     (pcVar3 = *(char **)(param_1 + 0x14), *(char **)(param_1 + 0x18) == (char *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      cVar1 = *pcVar3;
      pcVar2 = pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    do {
      pcVar3 = pcVar2;
      if (*(char **)(param_1 + 0x18) == pcVar3) {
        pcVar3 = (char *)0x0;
        break;
      }
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 == '\0');
    *(char **)(param_1 + 0x14) = pcVar3;
  }
  return 0;
}

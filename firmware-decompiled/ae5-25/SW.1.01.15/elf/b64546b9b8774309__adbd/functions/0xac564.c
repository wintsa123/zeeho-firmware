// 功能：功能未能确认；可见对 fgets、strchr 的调用。
// 名称：FUN_000ac564
// 地址：0xac564
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac564(FILE *param_1)

{
  char *pcVar1;
  char acStack_10 [8];

  do {
    pcVar1 = fgets(acStack_10,4,param_1);
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    pcVar1 = strchr(acStack_10,10);
  } while (pcVar1 == (char *)0x0);
  return 1;
}

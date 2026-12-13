// 功能：功能未能确认；可见查找子串的操作。
// 名称：FUN_000489b4
// 地址：0x489b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000489b4(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  *(undefined1 *)(param_2 + 0x313) = 4;
  pcVar1 = strstr(*(char **)(param_1 + 0xaec),";mode=");
  if ((pcVar1 == (char *)0x0) &&
     (pcVar1 = strstr(*(char **)(param_2 + 0x44),";mode="), pcVar1 == (char *)0x0)) {
    return 0;
  }
  *pcVar1 = '\0';
  iVar2 = FUN_00046470(pcVar1[6]);
  if ((iVar2 == 0x41) || (iVar2 == 0x4e)) {
    *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 0x40;
    return 0;
  }
  *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) & 0xbf;
  return 0;
}

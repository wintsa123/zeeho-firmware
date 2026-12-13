// 功能：功能未能确认；可见计算字符串长度、查找子串的操作。
// 名称：FUN_00015778
// 地址：0x15778
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

char * FUN_00015778(void)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;

  sVar1 = strlen(&DAT_0002a2ac);
  if (sVar1 != 0) {
    iVar4 = DAT_0002a2c4;
    for (puVar3 = DAT_0002a2c8; (undefined4 **)puVar3 != &DAT_0002a2c8;
        puVar3 = (undefined4 *)*puVar3) {
      pcVar2 = strstr((char *)(puVar3 + 2),&DAT_0002a2ac);
      if (pcVar2 != (char *)0x0) {
        if (iVar4 == 0) {
          return (char *)(puVar3 + 2);
        }
        iVar4 = iVar4 + -1;
      }
    }
    DAT_0002a2c4 = 0;
  }
  return (char *)0x0;
}

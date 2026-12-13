// 功能：功能未能确认；可见对 strlen、sqlite3_malloc 的调用。
// 名称：FUN_00029898
// 地址：0x29898
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00029898(char *param_1)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;

  sVar3 = strlen(param_1);
  pcVar4 = (char *)sqlite3_malloc(sVar3 * 2 + 3);
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\"';
    cVar1 = *param_1;
    while (pcVar2 = pcVar4 + 1, cVar1 != '\0') {
      pcVar5 = pcVar2;
      if (cVar1 == '\"') {
        pcVar5 = pcVar4 + 2;
        *pcVar2 = '\"';
      }
      *pcVar5 = *param_1;
      param_1 = param_1 + 1;
      pcVar4 = pcVar5;
      cVar1 = *param_1;
    }
    *pcVar2 = '\"';
    pcVar4[2] = '\0';
  }
  return;
}

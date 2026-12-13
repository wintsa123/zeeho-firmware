// 功能：功能未能确认；引用 0x20007a70；检查 *pcVar3 == -1。
// 名称：FUN_08023fa0
// 地址：0x8023fa0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08023fa0(int param_1)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar3 = (char *)0x20007a5f;
  pcVar2 = (char *)(param_1 + -1);
  bVar1 = 0;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == -1) {
      bVar1 = bVar1 + 1;
    }
    pcVar2 = pcVar2 + 1;
    *pcVar2 = *pcVar3;
  } while (pcVar3 != &DAT_20007a70);
  return bVar1 < 0x11;
}

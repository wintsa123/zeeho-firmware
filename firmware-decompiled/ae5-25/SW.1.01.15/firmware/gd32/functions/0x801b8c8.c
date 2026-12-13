// 功能：功能未能确认；检查 *pcVar4 == '\0'；调用方含 0x8046842。
// 名称：FUN_0801b8c8
// 地址：0x801b8c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801b8c8(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar5 = (char *)0x200013f7;
  pcVar1 = (char *)(param_1 + -1);
  pcVar4 = (char *)0x200013f7;
  bVar3 = 0;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '\0') {
      bVar3 = bVar3 + 1;
    }
    pcVar1 = pcVar1 + 1;
    *pcVar1 = *pcVar4;
  } while (pcVar4 != (char *)0x20001408);
  if (bVar3 < 0x11) {
    bVar3 = 0;
    do {
      pcVar5 = pcVar5 + 1;
      if (*pcVar5 == -1) {
        bVar3 = bVar3 + 1;
      }
    } while (pcVar5 != (char *)0x20001408);
    if (bVar3 < 0x11) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

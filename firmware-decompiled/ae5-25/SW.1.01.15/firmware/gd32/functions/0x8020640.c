// 功能：功能未能确认；检查 param_1 == 0；调用 0x8020626；调用方含 0x801390c。
// 名称：FUN_08020640
// 地址：0x8020640
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

short FUN_08020640(int param_1,int param_2)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  char *pcVar4;
  char *pcVar5;

  if (param_1 == 0) {
    sVar3 = 0;
  }
  else {
    pcVar4 = (char *)(param_2 + -1);
    pcVar5 = (char *)(param_2 + (param_1 - 1U & 0xff));
    sVar3 = 0;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 != '\0') {
        sVar2 = FUN_08020626();
        sVar3 = sVar3 + sVar2;
        if (pcVar5 != pcVar4) {
          return sVar3;
        }
        bVar1 = true;
        break;
      }
      sVar3 = sVar3 + 8;
      bVar1 = false;
    } while (pcVar5 != pcVar4);
    if (!bVar1) {
      sVar3 = 0;
    }
  }
  return sVar3;
}

// 功能：检查 Tail。
// 名称：check_Tail
// 地址：0x1081c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 check_Tail(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  if (0 < DAT_00015764) {
    pcVar1 = param_1;
    pcVar3 = &DAT_00015770;
    do {
      pcVar2 = pcVar1 + 1;
      if (*pcVar3 != *pcVar1) {
        return 0;
      }
      pcVar1 = pcVar2;
      pcVar3 = pcVar3 + 1;
    } while (pcVar2 != param_1 + DAT_00015764);
  }
  return 1;
}

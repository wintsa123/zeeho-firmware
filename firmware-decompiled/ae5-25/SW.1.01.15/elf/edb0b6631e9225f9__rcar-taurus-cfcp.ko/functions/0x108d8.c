// 功能：检查 response。
// 名称：check_response
// 地址：0x108d8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 check_response(int param_1,int param_2)

{
  char *pcVar2;
  char *pcVar1;
  char *pcVar3;
  int iVar4;

  iVar4 = DAT_000156ec + DAT_000156d8 + DAT_00015700;
  if (0 < DAT_00015714) {
    pcVar3 = (char *)(param_2 + iVar4 + -1);
    pcVar2 = (char *)(param_1 + iVar4);
    do {
      pcVar1 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != *pcVar2) {
        return 0;
      }
      pcVar2 = pcVar1;
    } while ((char *)(DAT_00015714 + iVar4 + param_1) != pcVar1);
  }
  return 1;
}

// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_0008b9f0
// 地址：0x8b9f0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008b9f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  iVar1 = FUN_0008b934();
  pcVar3 = (char *)(param_1 + iVar1);
  pcVar4 = pcVar3;
  if (param_3 != 0) {
    pcVar2 = (char *)(param_2 + -1);
    pcVar5 = pcVar3;
    do {
      pcVar2 = pcVar2 + 1;
      pcVar4 = pcVar5;
      if (*pcVar2 == '\0') break;
      pcVar4 = pcVar5 + 1;
      *pcVar5 = *pcVar2;
      pcVar5 = pcVar4;
    } while (pcVar4 != pcVar3 + param_3);
  }
  *pcVar4 = '\0';
  return param_1;
}

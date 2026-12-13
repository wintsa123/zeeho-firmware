// 功能：功能未能确认；可见循环处理逻辑。
// 名称：prepend_name
// 地址：0xc049fa70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prepend_name(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  int iVar7;

  pcVar4 = *(char **)(param_3 + 8);
  uVar3 = *(uint *)(param_3 + 4);
  iVar7 = (*param_2 + -1) - uVar3;
  *param_2 = iVar7;
  if (iVar7 < 0) {
    uVar1 = 0xffffffdc;
  }
  else {
    iVar7 = *param_1;
    pcVar2 = (char *)(iVar7 + ~uVar3);
    *param_1 = (int)pcVar2;
    *(undefined1 *)(iVar7 + ~uVar3) = 0x2f;
    pcVar6 = pcVar4;
    if (uVar3 != 0) {
      do {
        pcVar2 = pcVar2 + 1;
        pcVar5 = pcVar6 + 1;
        if (*pcVar6 == '\0') break;
        *pcVar2 = *pcVar6;
        pcVar6 = pcVar5;
      } while (pcVar4 + uVar3 != pcVar5);
    }
    uVar1 = 0;
  }
  return uVar1;
}

// 功能：功能未能确认；检查条件 param_3 < 7。
// 名称：FUN_00098f94
// 地址：0x98f94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00098f94(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  char *pcVar3;
  char *pcVar2;

  pcVar3 = (char *)(*(int *)(param_1 + 8) + 0x58c);
  do {
    pcVar2 = pcVar3 + 1;
    if (*pcVar3 != '\0') {
      if (param_3 < 7) {
        return;
      }
      *param_2 = 0x46;
      param_2[1] = 5;
      iVar1 = *(int *)(param_1 + 8);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(iVar1 + 0x58c);
      param_2[6] = *(undefined1 *)(iVar1 + 0x590);
      return;
    }
    pcVar3 = pcVar2;
  } while ((char *)(*(int *)(param_1 + 8) + 0x591) != pcVar2);
  return;
}

// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_000857ac
// 地址：0x857ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000857ac(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *param0;

  iVar1 = 0;
  if (param_2 != 0) {
    param0 = param_1;
    for (iVar1 = DAT_00172524; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x40)) {
      if (DAT_00172524 == iVar1) {
        pcVar2 = "";
      }
      else {
        pcVar2 = " ";
      }
      pcVar2 = (char *)snprintf(param0,(size_t)(param_1 + (param_2 - (int)param0)),"%s%s",pcVar2,
                                *(char **)(iVar1 + 8));
      if (((int)pcVar2 < 0) || (param_1 + (param_2 - (int)param0) <= pcVar2)) break;
      param0 = param0 + (int)pcVar2;
    }
    iVar1 = (int)param0 - (int)param_1;
    param_1[param_2 + -1] = '\0';
  }
  return iVar1;
}

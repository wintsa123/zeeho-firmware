// 功能：功能未能确认；函数体调用了 FUN_00014570。
// 名称：FUN_00014594
// 地址：0x14594
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

int FUN_00014594(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = FUN_00014570(param_1);
    if (iVar2 < 0) {
      return 0;
    }
    *(char *)(param_2 + iVar3) = (char)iVar2;
    if (iVar3 == 5) {
      param_1 = param_1 + 2;
    }
    else {
      pcVar1 = (char *)(param_1 + 2);
      param_1 = param_1 + 3;
      if (*pcVar1 != ':') {
        return 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 6);
  return param_1;
}

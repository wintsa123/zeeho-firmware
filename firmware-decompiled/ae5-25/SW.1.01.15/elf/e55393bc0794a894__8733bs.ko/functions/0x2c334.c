// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：rtw_rfctl_is_current_txpwr_lmt
// 地址：0x2c334
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_rfctl_is_current_txpwr_lmt(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;

  if ((*(char **)(param_1 + 0x448) == (char *)0x0) ||
     (iVar2 = strcmp(param_2,*(char **)(param_1 + 0x448)), iVar2 != 0)) {
    bVar1 = false;
    if (*(char **)(param_1 + 0x44c) != (char *)0x0) {
      iVar2 = strcmp(param_2,*(char **)(param_1 + 0x44c));
      bVar1 = iVar2 == 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

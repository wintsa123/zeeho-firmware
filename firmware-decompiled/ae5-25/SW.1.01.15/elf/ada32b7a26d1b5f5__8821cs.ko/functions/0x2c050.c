// 功能：实现 rtw_rfctl_is_current_txpwr_lmt：检查条件或比较数据并返回判断结果；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_rfctl_is_current_txpwr_lmt
// 地址：0x2c050
// 组件：8821cs.ko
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

// 功能：功能未能确认；检查条件 param_4 != 0。
// 名称：FUN_00039450
// 地址：0x39450
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00039450(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;

  if (DAT_0007ad18 != 0) {
    pcVar1 = "Removing";
    if (param_4 != 0) {
      pcVar1 = "Adding";
    }
    FUN_0003cd9c(1,"AutomaticBrowseDomainChange: %s automatic browse domain %##s",pcVar1,
                 *(int *)(param_3 + 0x20) + 4);
  }
  if (param_4 == 0) {
    FUN_000393c0(0,*(int *)(param_3 + 0x20) + 4);
    return;
  }
  FUN_00039364(0);
  return;
}

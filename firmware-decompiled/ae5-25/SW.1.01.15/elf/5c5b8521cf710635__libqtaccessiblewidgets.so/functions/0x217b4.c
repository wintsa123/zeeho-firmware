// 功能：功能未能确认；可见对 QListData::detach 的调用。
// 名称：FUN_000217b4
// 地址：0x217b4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_000217b4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = *param_2;
  iVar1 = FUN_0001cfac();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    FUN_00020e20(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4,*(int *)(iVar1 + 8),param_4);
  }
  return param_1;
}

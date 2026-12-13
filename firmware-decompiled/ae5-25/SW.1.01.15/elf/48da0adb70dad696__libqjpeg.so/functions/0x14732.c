// 功能：功能未能确认；可见对 QListData::detach 的调用。
// 名称：FUN_00014732
// 地址：0x14732
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

int * FUN_00014732(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = *param_2;
  iVar1 = FUN_00014660();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    FUN_00012fee(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4,*(int *)(iVar1 + 8),param_4);
  }
  return param_1;
}

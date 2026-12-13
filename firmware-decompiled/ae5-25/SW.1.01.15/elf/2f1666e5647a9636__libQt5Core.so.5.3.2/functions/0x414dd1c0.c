// 功能：功能未能确认；可见调用方 QtPrivate::ResultStoreBase::syncPendingResults。
// 名称：FUN_414dd1c0
// 地址：0x414dd1c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414dd1c0(int *param_1)

{
  int iVar1;

  FUN_414dd082();
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar1 = iVar1 + 8;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return iVar1;
}

// 功能：功能未能确认；可见对 debugf_ 的调用。
// 名称：FUN_00159fec
// 地址：0x159fec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159fec(int *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_4 * 0x98;
  debugf_("Adding cache storage for %d more records (%d bytes)",param_4,iVar2);
  if (param_4 != 0) {
    iVar1 = 0;
    do {
      *(int *)(param_3 + iVar1) = param_3 + 0x98 + iVar1;
      iVar1 = iVar1 + 0x98;
    } while (iVar2 != iVar1);
  }
  *(int *)(iVar2 + param_3 + -0x98) = *param_2;
  *param_2 = param_3;
  *param_1 = *param_1 + param_4;
  return;
}

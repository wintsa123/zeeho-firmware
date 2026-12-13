// 功能：功能未能确认；可见对 rtw_get_ie、_rtw_malloc 的调用。
// 名称：rtw_remove_bcn_ie
// 地址：0x4f11a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_remove_bcn_ie(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_24 [2];

  iVar1 = rtw_get_ie(param_2 + 0x98,param_3,local_24,*(int *)(param_2 + 0x88) + -0xc);
  if (iVar1 == 0) {
    return;
  }
  if (local_24[0] == 0) {
    return;
  }
  local_24[0] = local_24[0] + 2;
  iVar5 = *(int *)(param_2 + 0x88) - local_24[0];
  iVar4 = iVar5 - (iVar1 - (param_2 + 0x8c));
  if (iVar4 != 0) {
    iVar3 = iVar1 + local_24[0];
    iVar2 = _rtw_malloc(iVar4);
    if (iVar2 == 0 || iVar3 == 0) {
      if (iVar2 == 0) goto LAB_0004f154;
    }
    else {
      _rtw_memcpy(iVar2,iVar3,iVar4);
    }
    _rtw_memcpy(iVar1,iVar2,iVar4);
    _rtw_mfree(iVar2,iVar4);
  }
LAB_0004f154:
  *(int *)(param_2 + 0x88) = iVar5;
  return;
}

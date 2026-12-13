// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0007d2a8
// 地址：0x7d2a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d2a8(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  FUN_000204c8(2,"TNC: TNC_TNCC_ReportMessageTypes(imcID=%lu typeCount=%lu)",param_1,param_3);
  for (iVar3 = 0; iVar3 != param_3; iVar3 = iVar3 + 1) {
    FUN_000204c8(2,"TNC: supportedTypes[%lu] = %lu",iVar3,*(undefined4 *)(param_2 + iVar3 * 4));
  }
  if ((param_1 < 10) && (iVar4 = (&DAT_001724c0)[param_1], iVar4 != 0)) {
    free(*(void **)(iVar4 + 0x18));
    iVar1 = FUN_00025314(param_2,iVar3 << 2);
    *(int *)(iVar4 + 0x18) = iVar1;
    if (iVar1 == 0) {
      uVar2 = 10;
    }
    else {
      uVar2 = 0;
      *(int *)(iVar4 + 0x1c) = iVar3;
    }
  }
  else {
    uVar2 = 6;
  }
  return uVar2;
}

// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtSdReadDeviceListCfmPrimFree
// 地址：0x18e890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadDeviceListCfmPrimFree(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) != 0) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      CsrPmemFree(*(undefined4 *)(iVar3 + 0x10));
      uVar2 = *(uint *)(param_1 + 8);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar3 = iVar3 + 0x18;
    } while (uVar4 < uVar2);
    iVar3 = *(int *)(param_1 + 0xc);
  }
  CsrPmemFree(iVar3);
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtSdBuildReadDeviceListInd
// 地址：0x18d420
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdBuildReadDeviceListInd(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(int *)(puVar3 + 2) = param_1;
  *puVar3 = 0x8005;
  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = CsrPmemAlloc(param_1 * 0x18);
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}

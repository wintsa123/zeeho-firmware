// 功能：功能未能确认；可见对 tbdaddr_eq 的调用。
// 名称：CsrBtGattFindBredrQueuedConnInstFromAddress
// 地址：0x2e48b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattFindBredrQueuedConnInstFromAddress(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;

  local_20 = *param_2;
  uStack_1c = param_2[1];
  uStack_18 = param_2[2];
  local_14 = __stack_chk_guard;
  iVar2 = tbdaddr_eq(param_1 + 0xc,&local_20);
  bVar1 = false;
  if (iVar2 != 0) {
    bVar1 = *(short *)(param_1 + 8) == 0x10;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar1);
  }
  return;
}

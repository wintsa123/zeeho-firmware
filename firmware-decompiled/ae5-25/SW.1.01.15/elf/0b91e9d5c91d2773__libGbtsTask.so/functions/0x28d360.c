// 功能：功能未能确认；可见对 CsrBtUtilSdpExtractDataElementSequence 的调用。
// 名称：CsrBtUtilSdrGetDataElementSequenceDataAttributeFromAttributeUuid
// 地址：0x28d360
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetDataElementSequenceDataAttributeFromAttributeUuid(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_r3;
  undefined4 in_stack_00000000;
  undefined2 local_20;
  ushort local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0028d0d4();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = CsrBtUtilSdpExtractDataElementSequence(iVar1,local_20,in_stack_00000000,&local_1e);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
      *in_r3 = iVar1 + (uint)local_1e;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

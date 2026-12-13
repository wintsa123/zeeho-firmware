// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListSearchOffsetUint16 的调用。
// 名称：CsrBtSdGattDbFindServiceCharacByValueHandle
// 地址：0x190144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbFindServiceCharacByValueHandle(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 local_16;
  int local_14;

  local_16 = *param_2;
  local_14 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1,CsrBtSdGattDbHandleInService,&local_16);
  if (iVar1 != 0) {
    CsrCmnListSearchOffsetUint16(iVar1 + 0x1c,0x1a,local_16);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

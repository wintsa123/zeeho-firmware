// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtHfFreeUpstreamMessageContents 的调用。
// 名称：CsrBtHfAppDeinit
// 地址：0x1216b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAppDeinit(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short local_2a;
  undefined4 local_28;
  int local_24;

  uVar2 = *param_1;
  local_24 = __stack_chk_guard;
  local_2a = 0;
  local_28 = 0;
  while (iVar1 = CsrSchedMessageGet(&local_2a,&local_28), iVar1 != 0) {
    if (local_2a == 0x10e) {
      CsrBtHfFreeUpstreamMessageContents(0x10e,local_28);
    }
    else if (local_2a == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_28);
    }
    else {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"hf Unknown primitive received: 0x%04x",local_2a);
      }
    }
    CsrPmemFree(local_28);
  }
  hfDeinit(uVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

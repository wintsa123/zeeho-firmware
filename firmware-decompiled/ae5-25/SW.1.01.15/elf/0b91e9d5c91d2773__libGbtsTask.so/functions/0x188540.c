// 功能：功能未能确认；可见对 __android_log_print、CsrBtScDbRead 的调用。
// 名称：CsrBtScLeCsrkCounterChangeIndHandler
// 地址：0x188540
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeCsrkCounterChangeIndHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_d0 [102];
  undefined1 local_6a;
  undefined4 local_24;
  int local_14;

  iVar2 = *(int *)(param_1 + 0x20);
  local_14 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScLeCsrkCounterChangeIndHandler");
  }
  memset(auStack_d0,0,0xbc);
  if (*(char *)(iVar2 + 4) != '\0') {
    memset((void *)(iVar2 + 8),0xff,0xc);
  }
  iVar1 = CsrBtScDbRead(iVar2 + 0xc,auStack_d0);
  if (iVar1 == 0) {
    tbdaddr_copy_to_bd_addr(auStack_d0,iVar2 + 8);
    local_6a = *(undefined1 *)(iVar2 + 8);
  }
  local_24 = *(undefined4 *)(iVar2 + 0x14);
  CsrBtScDbWrite(auStack_d0,auStack_d0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：功能未能确认；可见对 __android_log_print、CsrBtScDbRead 的调用。
// 名称：CsrBtScLeAddServiceChangedReqHandler
// 地址：0x1880e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScLeAddServiceChangedReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_d0 [102];
  char local_6a;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;

  iVar2 = *(int *)(param_1 + 0x20);
  local_14 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScLeAddServiceChangedReqHandler addressType:%d",
                        *(undefined1 *)(iVar2 + 0xc));
  }
  iVar1 = CsrBtScDbRead(iVar2 + 4,auStack_d0);
  if ((iVar1 != 0) && (*(char *)(iVar2 + 0xc) == local_6a)) {
    local_1c = *(undefined4 *)(iVar2 + 0x10);
    local_18 = *(undefined2 *)(iVar2 + 0x14);
    CsrBtScDbWrite(auStack_d0,auStack_d0);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}

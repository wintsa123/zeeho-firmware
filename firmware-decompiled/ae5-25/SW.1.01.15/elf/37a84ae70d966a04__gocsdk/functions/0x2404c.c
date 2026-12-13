// 功能：发送 phone_book_cancel。
// 名称：send_phone_book_cancel
// 地址：0x2404c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_phone_book_cancel(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 local_820;
  undefined1 local_81e;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","send_phone_book_cancel");
  }
  if (DAT_000c050c == 3) {
    DAT_000c0500 = param_1;
    CsrSchedTimerSetex(1500000,&LAB_00021e30_1,0);
  }
  uVar2 = FUN_0001f65c();
  if (DAT_000c0590 < uVar2) {
    DAT_000c0590 = 0;
    if (DAT_000c058c == 1) {
      memset(&local_820,0,0x802);
    }
    else {
      memset(&local_820,0,0x802);
    }
    local_820 = 0x4750;
    local_81e = 0;
    FUN_00023c6c(param_1);
    FUN_00021644(&local_820);
  }
  else {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), uVar2 = DAT_000c0590, 0 < iVar1)) {
      uVar3 = FUN_0001f65c();
      __android_log_print(6,"goc_app","%s phonebook num overflow:%d,max:%d","send_phone_book_cancel"
                          ,uVar2,uVar3);
    }
    FUN_00023f24(param_1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

// 功能：功能未能确认；可见对 CsrBtScMapToDmKeyType、tbdaddr_copy_to_bd_addr 的调用。
// 名称：CsrBtScDmSmLinkKeyIndIdleS
// 地址：0x1857e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmLinkKeyIndIdleS(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 local_d0;
  undefined1 local_cf;
  undefined4 local_ce;
  undefined4 local_ca;
  undefined4 local_c6;
  undefined4 local_c2;
  undefined1 local_73;
  int local_1c;

  iVar2 = *(int *)(param_1 + 0x20);
  local_1c = __stack_chk_guard;
  CsrBtScMapToDmKeyType();
  tbdaddr_copy_to_bd_addr(auStack_e0,iVar2 + 4);
  memset(auStack_d8,0,0xbc);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScDmSmLinkKeyIndIdleS");
  }
  iVar1 = CsrBtScDbRead(auStack_e0,auStack_d8);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar2 + 0x18);
    local_ce = *(undefined4 *)(iVar1 + 2);
    local_ca = *(undefined4 *)(iVar1 + 6);
    local_c6 = *(undefined4 *)(iVar1 + 10);
    local_c2 = *(undefined4 *)(iVar1 + 0xe);
    local_cf = 0x10;
    local_d0 = 1;
    local_73 = (undefined1)**(undefined2 **)(iVar2 + 0x18);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"GocBtScDmSmLinkKeyIndIdleS linkkeyType:%x",local_73);
    }
    CsrBtScDbWrite(auStack_d8,auStack_d8);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

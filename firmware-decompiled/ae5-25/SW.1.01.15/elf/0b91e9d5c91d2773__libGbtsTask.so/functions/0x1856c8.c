// 功能：功能未能确认；可见对 CsrBtScDbRead、__android_log_print 的调用。
// 名称：CsrBtScDmSmLinkKeyRequestIndIdleS
// 地址：0x1856c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmLinkKeyRequestIndIdleS(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_d8 [8];
  char local_d0;
  undefined1 auStack_ce [91];
  undefined1 local_73;
  int local_1c;

  iVar5 = *(int *)(param_1 + 0x20);
  puVar4 = (undefined4 *)(iVar5 + 8);
  local_1c = __stack_chk_guard;
  iVar1 = CsrBtScDbRead(puVar4,auStack_d8);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "GocBtScDmSmLinkKeyRequestIndIdleS readResult:%d,linkkeyvalid:%d",iVar1,
                        local_d0);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%04X%02X%06X",*(undefined2 *)(iVar5 + 0xe),
                        *(undefined1 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8));
  }
  if ((iVar1 == 0) || (local_d0 != '\x01')) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"GocBtCmScDmSspLinkKeyRequestNegRes");
    }
    CsrBtCmScDmSspLinkKeyRequestNegRes(*puVar4,*(undefined4 *)(iVar5 + 0xc),0);
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"GocBtCmScDmSspLinkKeyRequestRes linkkeyType:%x",local_73)
      ;
    }
    uVar3 = CsrMemDup(auStack_ce,0x10);
    CsrBtCmScDmSspLinkKeyRequestRes(*puVar4,*(undefined4 *)(iVar5 + 0xc),local_73,uVar3,0);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

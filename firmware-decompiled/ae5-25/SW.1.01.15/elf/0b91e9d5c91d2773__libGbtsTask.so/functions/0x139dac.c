// 功能：处理 PacDisconnectInd。
// 名称：handlePacDisconnectInd
// 地址：0x139dac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handlePacDisconnectInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_d8 [188];
  int local_1c;

  iVar2 = pbapAppInstData;
  local_1c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x30df00,"handlePacDisconnectInd",
                        *(undefined2 *)(param_1 + 2),*(undefined4 *)(iVar2 + 0x3c));
  }
  *(undefined4 *)(iVar2 + 0x48) = 0;
  g_vcard_Index = 0;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    switch(*(int *)(iVar2 + 0x3c)) {
    case 1:
    case 2:
      ap_send_phone_book_done(iVar2 + 8);
      break;
    case 3:
    case 4:
    case 5:
    case 6:
      ap_send_calllog_done(iVar2 + 8);
      break;
    default:
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"%s unknown type:%d","handlePacDisconnectInd",
                            *(undefined4 *)(iVar2 + 0x3c));
      }
    }
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    vcard_clear();
  }
  CsrBtBdAddrZero(iVar2 + 8);
  if ((*(int *)(iVar2 + 0x10) == 0) && ((*(uint *)(iVar2 + 0x14) & 0xffff00ff) == 0)) {
    *(undefined4 *)(iVar2 + 0x44) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    *(undefined1 *)(iVar2 + 0x18) = 0;
    vcard_clear();
  }
  else {
    iVar4 = iVar2 + 0x10;
    iVar3 = CsrBtScDbRead(iVar4,auStack_d8);
    if (iVar3 == 0) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        uVar1 = *(ushort *)(iVar2 + 0x16);
        iVar3 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar3 + 0x104),0x14,"%04X%02X%06X",(uint)uVar1,
                 (uint)*(byte *)(iVar2 + 0x14),*(uint *)(iVar2 + 0x10));
        __android_log_print(4,&DAT_002fd634,0x30df20,(char *)(iVar3 + 0x104),
                            *(undefined4 *)(iVar2 + 0x40));
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,0x30df4c);
      }
      pbap_download(iVar4,*(undefined4 *)(iVar2 + 0x40));
      CsrBtBdAddrZero(iVar4);
      *(undefined4 *)(iVar2 + 0x40) = 0;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

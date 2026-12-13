// 功能：处理 PacAbortCfm。
// 名称：handlePacAbortCfm
// 地址：0x13a0b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handlePacAbortCfm(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined1 auStack_d8 [188];
  int local_1c;

  iVar2 = pbapAppInstData;
  local_1c = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","handlePacAbortCfm");
  }
  iVar3 = pbap_get_vcard_decode_type();
  if (iVar3 != 0) {
    pbapQueueSendMsg(0,0);
  }
  switch(*(undefined4 *)(iVar2 + 0x3c)) {
  case 1:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30df64,*(undefined4 *)(iVar2 + 0x44));
    }
    goto LAB_0013a18a;
  case 2:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30df78,*(undefined4 *)(iVar2 + 0x44));
    }
LAB_0013a18a:
    pcVar4 = ap_send_phone_book_cancel;
    if (ap_send_phone_book_cancel == (code *)0x0) {
      ap_send_phone_book_done();
      goto LAB_0013a136;
    }
    goto LAB_0013a134;
  case 3:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30df8c,*(undefined4 *)(iVar2 + 0x44));
    }
    break;
  case 4:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30dfbc,*(undefined4 *)(iVar2 + 0x44));
    }
    break;
  case 5:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30dfa4,*(undefined4 *)(iVar2 + 0x44));
    }
    break;
  case 6:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30dfd4,*(undefined4 *)(iVar2 + 0x44));
    }
    break;
  default:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s unknown type:%d","handlePacAbortCfm",
                          *(undefined4 *)(iVar2 + 0x3c));
    }
    goto LAB_0013a136;
  }
  pcVar4 = ap_send_calllog_cancel;
  if (ap_send_calllog_cancel == (code *)0x0) {
    ap_send_calllog_done(iVar2 + 8);
  }
  else {
LAB_0013a134:
    (*pcVar4)(iVar2 + 8);
  }
LAB_0013a136:
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined1 *)(iVar2 + 0x18) = 2;
  g_vcard_Index = 0;
  vcard_clear();
  if ((*(int *)(iVar2 + 0x10) != 0) || ((*(uint *)(iVar2 + 0x14) & 0xffff00ff) != 0)) {
    iVar5 = iVar2 + 0x10;
    iVar3 = CsrBtScDbRead(iVar5,auStack_d8);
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
        __android_log_print(4,&DAT_002fd634,0x30dfe8);
      }
      if (*(int *)(iVar2 + 0x150) == -1) {
        pbap_download(iVar5,*(undefined4 *)(iVar2 + 0x40));
      }
      else {
        pbap_download_by_offset();
      }
      CsrBtBdAddrZero(iVar5);
      *(undefined4 *)(iVar2 + 0x40) = 0;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

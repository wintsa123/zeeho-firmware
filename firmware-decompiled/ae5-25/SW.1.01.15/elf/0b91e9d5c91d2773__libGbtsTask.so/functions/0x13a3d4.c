// 功能：处理 PacPullPbCfm。
// 名称：handlePacPullPbCfm
// 地址：0x13a3d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handlePacPullPbCfm(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;

  iVar7 = __stack_chk_guard;
  iVar4 = pbapAppInstData;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x30e008,"handlePacPullPbCfm",*(undefined1 *)(param_1 + 2),
                        *(undefined2 *)(param_1 + 4),*(undefined1 *)(iVar4 + 0x18));
  }
  if (*(char *)(iVar4 + 0x18) == '\x04') {
    if (*(char *)(param_1 + 2) != ' ') goto LAB_0013a416;
    if (*(short *)(param_1 + 4) != 0) {
      FUN_001383bc(*(undefined4 *)(iVar4 + 0x3c),3);
      iVar3 = __stack_chk_guard;
      if (iVar7 == __stack_chk_guard) {
        uVar2 = *(undefined2 *)(param_1 + 4);
        uVar5 = *(undefined4 *)(iVar4 + 0x3c);
        if (0 < DAT_0047a7a4) {
          iVar7 = 0;
          puVar6 = arry_app_callback;
          do {
            if (*(code **)(puVar6 + 0x100) == (code *)0x0) {
              iVar4 = ap_is_log_enable();
              if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
                uRam00000000 = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xff,0xf2c6c);
                (*pcVar1)();
              }
              __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fe984);
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf2c90);
              (*pcVar1)();
            }
            iVar7 = iVar7 + 1;
            (**(code **)(puVar6 + 0x100))(iVar4 + 8,uVar5,uVar2);
            puVar6 = puVar6 + 0x1d4;
          } while (iVar7 < DAT_0047a7a4);
        }
        if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_0013a672;
    }
  }
  else if (*(char *)(param_1 + 2) != ' ') {
LAB_0013a416:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,0x30e02c);
    }
  }
  switch(*(undefined4 *)(iVar4 + 0x3c)) {
  case 1:
    if ((*(char *)(iVar4 + 0x18) == '\x05') && (ap_send_phone_book_cancel != (code *)0x0)) {
      (*ap_send_phone_book_cancel)();
    }
    else {
      ap_send_phone_book_done(iVar4 + 8);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30df64,*(undefined4 *)(iVar4 + 0x44));
    }
    break;
  case 2:
    if ((*(char *)(iVar4 + 0x18) == '\x05') && (ap_send_phone_book_cancel != (code *)0x0)) {
      (*ap_send_phone_book_cancel)();
    }
    else {
      ap_send_phone_book_done(iVar4 + 8);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30df78,*(undefined4 *)(iVar4 + 0x44));
    }
    break;
  case 3:
    if ((*(char *)(iVar4 + 0x18) == '\x05') && (ap_send_calllog_cancel != (code *)0x0)) {
      (*ap_send_calllog_cancel)();
    }
    else {
      ap_send_calllog_done(iVar4 + 8);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30df8c,*(undefined4 *)(iVar4 + 0x44));
    }
    break;
  case 4:
    if ((*(char *)(iVar4 + 0x18) == '\x05') && (ap_send_calllog_cancel != (code *)0x0)) {
      (*ap_send_calllog_cancel)();
    }
    else {
      ap_send_calllog_done(iVar4 + 8);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30dfbc,*(undefined4 *)(iVar4 + 0x44));
    }
    break;
  case 5:
    if ((*(char *)(iVar4 + 0x18) == '\x05') && (ap_send_calllog_cancel != (code *)0x0)) {
      (*ap_send_calllog_cancel)();
    }
    else {
      ap_send_calllog_done(iVar4 + 8);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30dfa4,*(undefined4 *)(iVar4 + 0x44));
    }
    break;
  case 6:
    if ((*(char *)(iVar4 + 0x18) == '\x05') && (ap_send_calllog_cancel != (code *)0x0)) {
      (*ap_send_calllog_cancel)();
    }
    else {
      ap_send_calllog_done(iVar4 + 8);
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,0x30dfd4,*(undefined4 *)(iVar4 + 0x44));
    }
    break;
  default:
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s unknown type:%d","handlePacPullPbCfm",
                          *(undefined4 *)(iVar4 + 0x3c));
    }
  }
  *(undefined1 *)(iVar4 + 0x18) = 2;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = 0;
  vcard_clear();
  iVar4 = pbap_get_vcard_decode_type();
  if (iVar4 == 0) {
    if (iVar7 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar7 == __stack_chk_guard) {
    pbapQueueSendMsg(0,0,0);
    return;
  }
LAB_0013a672:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

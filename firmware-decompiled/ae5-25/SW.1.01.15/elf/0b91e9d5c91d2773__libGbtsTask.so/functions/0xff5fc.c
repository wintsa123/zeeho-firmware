// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN_000feea8、strtol、ap_is_log_enable、get_log_level，使用字符串 "handle"，并访问全局量 LAB_000ff808，按多分支选择处理路径。
// 名称：FUN_000ff5fc
// 地址：0xff5fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000ff5fc(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *__haystack;
  int iVar10;
  char acStack_50 [36];
  int local_2c;

  pcVar8 = (char *)(param_1 + 8);
  local_2c = __stack_chk_guard;
  pcVar1 = strstr(pcVar8,"handle");
  uVar4 = 0;
  if (pcVar1 == (char *)0x0) goto LAB_000ff808;
  iVar6 = param_1 + 0x55d;
  FUN_000feea8(pcVar8,"handle",iVar6,0x20);
  iVar7 = param_1 + 0x57e;
  iVar9 = param_1 + 0x418;
  FUN_000feea8(pcVar8,"subject",param_1 + 0x5d4,0x400);
  iVar10 = param_1 + 0x449;
  __haystack = (char *)(param_1 + 0x46a);
  pcVar1 = (char *)(param_1 + 0x59f);
  FUN_000feea8(pcVar8,"datetime",iVar7,0x20);
  FUN_000feea8(pcVar8,"recipient_name",iVar9,0x30);
  FUN_000feea8(pcVar8,"sender_name",iVar9,0x30);
  FUN_000feea8(pcVar8,"recipient_addressing",iVar10,0x20);
  FUN_000feea8(pcVar8,"sender_addressing",iVar10,0x20);
  FUN_000feea8(pcVar8,"folder",__haystack,0x30);
  FUN_000feea8(pcVar8,"old_folder",param_1 + 0x49b,0x30);
  FUN_000feea8(pcVar8,"type",pcVar1,0x30);
  iVar2 = FUN_000feea8(pcVar8,"msg_type",acStack_50,0x20);
  if (iVar2 != 0) {
    pcVar3 = strstr(acStack_50,"MMS");
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strstr(acStack_50,"SMS_CDMA");
      if (pcVar3 == (char *)0x0) {
        pcVar3 = strstr(acStack_50,"SMS_GSM");
        if (pcVar3 == (char *)0x0) {
          pcVar3 = strstr(acStack_50,"EMAIL");
          if (pcVar3 != (char *)0x0) {
            *(undefined4 *)(param_1 + 0x414) = 4;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x414) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x414) = 2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x414) = 8;
    }
  }
  iVar2 = FUN_000feea8(pcVar8,&DAT_002fffd0,acStack_50,0x20);
  if (iVar2 != 0) {
    lVar5 = strtol(acStack_50,(char **)0x0,10);
    *(char *)(param_1 + 0x5d1) = (char)lVar5;
  }
  iVar2 = FUN_000feea8(pcVar8,&DAT_00301024,acStack_50,0x20);
  if (iVar2 != 0) {
    pcVar3 = strstr(acStack_50,"yes");
    if (pcVar3 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x5d0) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x5d0) = 1;
    }
  }
  iVar2 = FUN_000feea8(pcVar8,"read",acStack_50,0x20);
  if (iVar2 == 0) {
LAB_000ff772:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff77a;
LAB_000ff870:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff77a;
    __android_log_print(4,&DAT_002fd634,"%s","mce_send_notify");
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff896;
LAB_000ff784:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff78e;
LAB_000ff8ba:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff78e;
    __android_log_print(4,&DAT_002fd634,"handle:%s",iVar6);
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff8de;
LAB_000ff798:
    iVar2 = ap_is_log_enable();
  }
  else {
    pcVar8 = strstr(acStack_50,"yes");
    if (pcVar8 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x5d0) = 0;
      goto LAB_000ff772;
    }
    *(undefined1 *)(param_1 + 0x9d4) = 1;
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff870;
LAB_000ff77a:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff784;
LAB_000ff896:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff784;
    __android_log_print(4,&DAT_002fd634,"event:%s",pcVar1);
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff8ba;
LAB_000ff78e:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff798;
LAB_000ff8de:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff798;
    __android_log_print(4,&DAT_002fd634,"time:%s",iVar7);
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    switch(*(undefined4 *)(param_1 + 0x414)) {
    case 0:
      pcVar8 = "NONE";
      break;
    case 1:
      pcVar8 = "SMS_GSM";
      break;
    case 2:
      pcVar8 = "SMS_CDMA";
      break;
    default:
      pcVar8 = "UNKNOWN";
      break;
    case 4:
      pcVar8 = "EMAIL";
      break;
    case 8:
      pcVar8 = "MMS";
    }
    __android_log_print(4,&DAT_002fd634,"type:%s",pcVar8);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"msg_len:%d",*(undefined1 *)(param_1 + 0x5d1));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"name:%s",iVar9);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"number:%s",iVar10);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"folder:%s",__haystack);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"old_folder:%s",param_1 + 0x49b);
  }
  iVar2 = strcmp(pcVar1,"NewMessage");
  if (iVar2 == 0) {
    pcVar1 = strstr(__haystack,"inbox");
    if ((pcVar1 != (char *)0x0) || (pcVar1 = strstr(__haystack,"INBOX"), pcVar1 != (char *)0x0)) {
      ap_send_map_new_inbox_message(param_1,iVar6,iVar9,param_1 + 0x5d4,iVar7);
    }
  }
  else {
    iVar2 = strcmp(pcVar1,"SendingSuccess");
    if ((iVar2 == 0) || (iVar2 = strcmp(pcVar1,"DeliverySuccess"), iVar2 == 0)) {
      pcVar1 = strstr(__haystack,"SENT");
      if (((pcVar1 != (char *)0x0) || (pcVar1 = strstr(__haystack,"sent"), pcVar1 != (char *)0x0))
         && (ap_send_msg_status != (code *)0x0)) {
        (*ap_send_msg_status)(param_1,"",0,6);
      }
    }
    else {
      iVar2 = strcmp(pcVar1,"DeliveryFailure");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar1,"SendingFailure"), iVar2 == 0)) {
        pcVar1 = strstr(__haystack,"SENT");
        if (((pcVar1 != (char *)0x0) || (pcVar1 = strstr(__haystack,"sent"), pcVar1 != (char *)0x0))
           && (ap_send_msg_status != (code *)0x0)) {
          (*ap_send_msg_status)(param_1,"",1,6);
        }
      }
      else {
        iVar2 = strcmp(pcVar1,"MemoryFul");
        if (((iVar2 == 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
           (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s MemoryFul","mce_send_notify");
        }
      }
    }
  }
  map_parse_reset(param_1);
  uVar4 = 1;
LAB_000ff808:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

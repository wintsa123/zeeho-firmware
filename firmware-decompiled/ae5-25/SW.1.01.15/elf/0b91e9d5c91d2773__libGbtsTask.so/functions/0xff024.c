// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN_000feea8、strtol、ap_is_log_enable、get_log_level，使用字符串 "handle"，并访问全局量 LAB_000ff1d2，按多分支选择处理路径。
// 名称：FUN_000ff024
// 地址：0xff024
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000ff024(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  char *__haystack;
  int iVar5;
  int iVar6;
  char acStack_50 [36];
  int local_2c;

  __haystack = (char *)(param_1 + 8);
  local_2c = __stack_chk_guard;
  pcVar1 = strstr(__haystack,"handle");
  uVar3 = 0;
  if (pcVar1 == (char *)0x0) goto LAB_000ff1d2;
  FUN_000feea8(__haystack,"handle",param_1 + 0x55d,0x20);
  iVar6 = param_1 + 0x418;
  iVar5 = param_1 + 0x449;
  FUN_000feea8(__haystack,"subject",param_1 + 0x5d4,0x400);
  FUN_000feea8(__haystack,"datetime",param_1 + 0x57e,0x20);
  FUN_000feea8(__haystack,"recipient_name",iVar6,0x30);
  FUN_000feea8(__haystack,"sender_name",iVar6,0x30);
  FUN_000feea8(__haystack,"recipient_addressing",iVar5,0x20);
  FUN_000feea8(__haystack,"sender_addressing",iVar5,0x20);
  iVar2 = FUN_000feea8(__haystack,"type",acStack_50,0x20);
  if (iVar2 != 0) {
    pcVar1 = strstr(acStack_50,"MMS");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = strstr(acStack_50,"SMS_CDMA");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strstr(acStack_50,"SMS_GSM");
        if (pcVar1 == (char *)0x0) {
          pcVar1 = strstr(acStack_50,"EMAIL");
          if (pcVar1 != (char *)0x0) {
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
  iVar2 = FUN_000feea8(__haystack,&DAT_002fffd0,acStack_50,0x20);
  if (iVar2 != 0) {
    lVar4 = strtol(acStack_50,(char **)0x0,10);
    *(char *)(param_1 + 0x5d1) = (char)lVar4;
  }
  iVar2 = FUN_000feea8(__haystack,&DAT_00301024,acStack_50,0x20);
  if (iVar2 != 0) {
    pcVar1 = strstr(acStack_50,"yes");
    if (pcVar1 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x5d0) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x5d0) = 1;
    }
  }
  iVar2 = FUN_000feea8(__haystack,"read",acStack_50,0x20);
  if (iVar2 == 0) {
LAB_000ff152:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff15a;
LAB_000ff202:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff15a;
    __android_log_print(4,&DAT_002fd634,"%s","mce_send_msg_list");
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff224;
LAB_000ff162:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff16a;
LAB_000ff244:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff16a;
    __android_log_print(4,&DAT_002fd634,"time:%s",param_1 + 0x57e);
    iVar2 = ap_is_log_enable();
  }
  else {
    pcVar1 = strstr(acStack_50,"yes");
    if (pcVar1 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x5d0) = 0;
      goto LAB_000ff152;
    }
    *(undefined1 *)(param_1 + 0x9d4) = 1;
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff202;
LAB_000ff15a:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff162;
LAB_000ff224:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff162;
    __android_log_print(4,&DAT_002fd634,"handle:%s",param_1 + 0x55d);
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff244;
LAB_000ff16a:
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    switch(*(undefined4 *)(param_1 + 0x414)) {
    case 0:
      pcVar1 = "NONE";
      break;
    case 1:
      pcVar1 = "SMS_GSM";
      break;
    case 2:
      pcVar1 = "SMS_CDMA";
      break;
    default:
      pcVar1 = "UNKNOWN";
      break;
    case 4:
      pcVar1 = "EMAIL";
      break;
    case 8:
      pcVar1 = "MMS";
    }
    __android_log_print(4,&DAT_002fd634,"type:%s",pcVar1);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    switch(*(undefined4 *)(param_1 + 0x40c)) {
    case 1:
      pcVar1 = "8BIT";
      break;
    case 2:
      pcVar1 = "G-7BIT";
      break;
    case 3:
      pcVar1 = "G-7BITEXT";
      break;
    case 4:
      pcVar1 = "G-UCS2";
      break;
    case 5:
      pcVar1 = "G-8BIT";
      break;
    case 6:
      pcVar1 = "C-8BIT";
      break;
    case 7:
      pcVar1 = "C-EPM";
      break;
    case 8:
      pcVar1 = "C-7ASCII";
      break;
    case 9:
      pcVar1 = "C-IA5";
      break;
    case 10:
      pcVar1 = "C-UNICODE";
      break;
    case 0xb:
      pcVar1 = "C-SJIS";
      break;
    case 0xc:
      pcVar1 = "C-KOREAN";
      break;
    case 0xd:
      pcVar1 = "C-LATINHEB";
      break;
    case 0xe:
      pcVar1 = "C-LATIN";
      break;
    default:
      pcVar1 = "UNKNOWN";
    }
    __android_log_print(4,&DAT_002fd634,"encoding:%s",pcVar1);
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff2dc;
LAB_000ff190:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff19a;
LAB_000ff302:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff19a;
    __android_log_print(4,&DAT_002fd634,"name:%s",iVar6);
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff326;
LAB_000ff1a4:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff1ae;
LAB_000ff34a:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff1ae;
    __android_log_print(4,&DAT_002fd634,"folder:%s",param_1 + 0x46a);
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff370;
LAB_000ff1b8:
    iVar2 = ap_is_log_enable();
  }
  else {
    if (*(int *)(param_1 + 0x410) == 0) {
      pcVar1 = "NATIVE";
    }
    else if (*(int *)(param_1 + 0x410) == 1) {
      pcVar1 = "UTF-8";
    }
    else {
      pcVar1 = "UNKNOWN";
    }
    __android_log_print(4,&DAT_002fd634,"charset:%s",pcVar1);
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff190;
LAB_000ff2dc:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff190;
    __android_log_print(4,&DAT_002fd634,"msg_len:%d",*(undefined1 *)(param_1 + 0x5d1));
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff302;
LAB_000ff19a:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff1a4;
LAB_000ff326:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff1a4;
    __android_log_print(4,&DAT_002fd634,"number:%s",iVar5);
    iVar2 = ap_is_log_enable();
    if (iVar2 != 0) goto LAB_000ff34a;
LAB_000ff1ae:
    iVar2 = ap_is_log_enable();
    if (iVar2 == 0) goto LAB_000ff1b8;
LAB_000ff370:
    iVar2 = get_log_level();
    if (iVar2 < 2) goto LAB_000ff1b8;
    __android_log_print(4,&DAT_002fd634,"read:%d",*(undefined1 *)(param_1 + 0x9d4));
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"has_text:%d",*(undefined1 *)(param_1 + 0x5d0));
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"content:%s",param_1 + 0x5d4);
  }
  map_parse_reset(param_1);
  uVar3 = 1;
LAB_000ff1d2:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

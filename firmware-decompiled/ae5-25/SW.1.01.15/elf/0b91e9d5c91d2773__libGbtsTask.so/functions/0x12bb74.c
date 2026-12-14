// 功能：实现 hfp_sco_tun_by_answer_type：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerCancel、CsrSchedTimerSet，使用字符串 "hfp_sco_tun_by_answer_type callsetup:%d,conne…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_sco_tun_by_answer_type
// 地址：0x12bb74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_sco_tun_by_answer_type(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    iVar3 = param_2 << 2;
    iVar10 = param_2 << 6;
  }
  else {
    iVar3 = param_2 * 4;
    iVar10 = param_2 * 0x40;
    __android_log_print(4,&DAT_002fd634,
                        "hfp_sco_tun_by_answer_type callsetup:%d,connection:%d,src:%d,type:%d",
                        param_1,param_2,*(undefined1 *)(hfAppInstData + param_2 * 0x3b0 + 0x25c),
                        *profile_config_logcal_setting);
  }
  cVar1 = *(char *)(hfAppInstData + ((iVar10 - iVar3) - param_2) * 0x10 + 0x25c);
  if (cVar1 == '\x01') {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"call/answer by bt");
    }
    if (param_1 == 1) {
      if (*profile_config_logcal_setting == 0) goto LAB_0012bbbe;
      iVar9 = ((iVar10 - iVar3) - param_2) * 0x10;
      iVar4 = hfAppInstData + iVar9;
      if (*(char *)(iVar4 + 0x10) != '\0') goto LAB_0012bbbe;
      iVar8 = hfAppInstData;
      if (*(int *)(iVar4 + 0x248) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x248),0,0);
        iVar8 = hfAppInstData;
        *(undefined4 *)(hfAppInstData + iVar9 + 0x248) = 0;
      }
      *(undefined1 *)(iVar8 + ((iVar10 - iVar3) - param_2) * 0x10 + 0x25c) = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"connect sco delay");
      }
      puVar6 = (undefined4 *)&DAT_002dc6c0;
      puVar7 = &LAB_00128d18_1;
    }
    else {
      if ((1 < param_1 - 2U) || (1 < *profile_config_logcal_setting - 2U)) goto LAB_0012bbbe;
      iVar9 = ((iVar10 - iVar3) - param_2) * 0x10;
      iVar4 = hfAppInstData + iVar9;
      if (*(char *)(iVar4 + 0x10) != '\0') goto LAB_0012bbbe;
      iVar8 = hfAppInstData;
      if (*(int *)(iVar4 + 0x248) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x248),0,0);
        iVar8 = hfAppInstData;
        *(undefined4 *)(hfAppInstData + iVar9 + 0x248) = 0;
      }
      *(undefined1 *)(iVar8 + ((iVar10 - iVar3) - param_2) * 0x10 + 0x25c) = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"connect sco delay");
      }
      puVar6 = (undefined4 *)&DAT_002dc6c0;
      puVar7 = &LAB_00128ccc_1;
    }
  }
  else {
    if (cVar1 != '\x02') goto LAB_0012bbbe;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"call/answer by phone");
    }
    if (param_1 == 1) {
      if (*profile_config_logcal_setting - 1U < 2) {
        iVar4 = hfAppInstData + ((iVar10 - iVar3) - param_2) * 0x10;
        if (*(char *)(iVar4 + 0x10) == '\0') goto LAB_0012bbbe;
        *(undefined1 *)(iVar4 + 0x25c) = 0;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"disconnect sco delay");
        }
        puVar6 = &DAT_000f4240;
        puVar7 = &LAB_00129034_1;
      }
      else {
        if (*profile_config_logcal_setting != 3) goto LAB_0012bbbe;
        iVar9 = ((iVar10 - iVar3) - param_2) * 0x10;
        iVar4 = hfAppInstData + iVar9;
        if (*(char *)(iVar4 + 0x10) != '\0') goto LAB_0012bbbe;
        iVar8 = hfAppInstData;
        if (*(int *)(iVar4 + 0x248) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x248),0,0);
          iVar8 = hfAppInstData;
          *(undefined4 *)(hfAppInstData + iVar9 + 0x248) = 0;
        }
        *(undefined1 *)(iVar8 + ((iVar10 - iVar3) - param_2) * 0x10 + 0x25c) = 0;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"connect sco delay");
        }
        puVar6 = (undefined4 *)&DAT_002dc6c0;
        puVar7 = &LAB_00128c80_1;
      }
    }
    else {
      if (1 < param_1 - 2U) goto LAB_0012bbbe;
      if (*profile_config_logcal_setting != 2) {
        if (*profile_config_logcal_setting == 3) {
          iVar9 = ((iVar10 - iVar3) - param_2) * 0x10;
          iVar4 = hfAppInstData + iVar9;
          if (*(char *)(iVar4 + 0x10) == '\0') {
            iVar8 = hfAppInstData;
            if (*(int *)(iVar4 + 0x248) != 0) {
              CsrSchedTimerCancel(*(undefined4 *)(iVar4 + 0x248),0,0);
              iVar8 = hfAppInstData;
              *(undefined4 *)(hfAppInstData + iVar9 + 0x248) = 0;
            }
            *(undefined1 *)(iVar8 + ((iVar10 - iVar3) - param_2) * 0x10 + 0x25c) = 0;
            iVar4 = ap_is_log_enable();
            if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
              __android_log_print(4,&DAT_002fd634,"connect sco delay");
            }
            iVar3 = hfAppInstData + ((iVar10 - iVar3) - param_2) * 0x10;
            uVar5 = CsrSchedTimerSet(&DAT_002dc6c0,&LAB_00128c34_1,param_2 & 0xffff,0);
            *(undefined4 *)(iVar3 + 0x248) = uVar5;
          }
        }
        goto LAB_0012bbbe;
      }
      iVar4 = hfAppInstData + ((iVar10 - iVar3) - param_2) * 0x10;
      if (*(char *)(iVar4 + 0x10) == '\0') goto LAB_0012bbbe;
      *(undefined1 *)(iVar4 + 0x25c) = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"disconnect sco delay");
      }
      puVar6 = &DAT_000f4240;
      puVar7 = &LAB_00128fe8_1;
    }
  }
  iVar4 = hfAppInstData;
  uVar5 = CsrSchedTimerSet(puVar6,puVar7,param_2 & 0xffff,0);
  *(undefined4 *)(iVar4 + ((iVar10 - iVar3) - param_2) * 0x10 + 0x248) = uVar5;
LAB_0012bbbe:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

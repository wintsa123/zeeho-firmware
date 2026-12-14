// 功能：实现 report_survey_event：处理相关业务逻辑；调用 dbg_rtw_zmalloc、dbg_rtw_mfree、_rtw_init_listhead、ATOMIC_INC_RETURN、collect_bss_info，使用字符串 "report_survey_event"，根据条件分支处理，读写参数对象字段。
// 名称：report_survey_event
// 地址：0x36334
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void report_survey_event(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  char extraout_r3;
  char cVar6;

  if (param_1 == 0) {
    return;
  }
  iVar2 = dbg_rtw_zmalloc(0x28,1,"report_survey_event",0x2f68);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)dbg_rtw_zmalloc(0x398,1,"report_survey_event",0x2f6d);
    if (puVar3 == (undefined1 *)0x0) {
      dbg_rtw_mfree(iVar2,0x28,1,"report_survey_event",0x2f6f);
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 0x398;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 0x394;
      *puVar3 = 0;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x708);
      puVar3[1] = uVar1;
      iVar4 = collect_bss_info(param_1,param_2,puVar3 + 4);
      if (iVar4 == 0) {
        dbg_rtw_mfree(iVar2,0x28,1,"report_survey_event",0x2f84);
        dbg_rtw_mfree(puVar3,0x398,1,"report_survey_event",0x2f85);
      }
      else {
        if (*(int *)(puVar3 + 0x70) == 1) {
          iVar4 = *(int *)(param_1 + 0x14);
          iVar5 = hidden_ssid_ap(puVar3 + 4);
          if (iVar5 != 0) {
            iVar4 = iVar4 + 0x68c;
            iVar5 = rtw_chset_search_ch(iVar4,*(undefined4 *)(puVar3 + 0x6c));
            cVar6 = extraout_r3;
            if (-1 < iVar5) {
              iVar4 = iVar4 + iVar5 * 0x10;
              cVar6 = *(char *)(iVar4 + 8);
            }
            if (-1 < iVar5) {
              *(char *)(iVar4 + 8) = cVar6 + '\x01';
            }
          }
        }
        rtw_enqueue_cmd(param_1 + 0xfb8,iVar2);
        *(int *)(param_1 + 0x744) = *(int *)(param_1 + 0x744) + 1;
      }
    }
  }
  return;
}

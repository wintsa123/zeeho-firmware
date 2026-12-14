// 功能：实现 site_survey：处理相关业务逻辑；调用 warn_slowpath_null、set_channel_bwmode、rtw_cfg80211_is_p2p_scan、_issue_probereq_p2p、issue_probereq_ex，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_e…"，并访问全局量 DAT_00003a65，根据条件分支处理。
// 名称：site_survey
// 地址：0x39166
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void site_survey(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if (param_2 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",&DAT_00003a65);
    return;
  }
  set_channel_bwmode(param_1,param_2,0);
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0x750) == '\0') {
      return;
    }
  }
  else {
    if (param_3 != 1) {
      return;
    }
    iVar1 = rtw_cfg80211_is_p2p_scan(param_1);
    if (iVar1 != 0) {
      _issue_probereq_p2p(param_1,0);
      _issue_probereq_p2p(param_1,0);
      _issue_probereq_p2p(param_1,0);
      return;
    }
    if (*(int *)(param_1 + 0x754) == 1) {
      if (*(char *)(param_1 + 0x2edb) == '\0') {
        issue_probereq_ex(param_1,0,0,0,0,0,0);
      }
      else {
        _issue_probereq(param_1,0,0,0,1,0);
      }
      _issue_probereq(param_1,0,0,0,1,0);
    }
  }
  piVar2 = (int *)(param_1 + 0x774);
  do {
    if (*piVar2 != 0) {
      if (*(char *)(param_1 + 0x2edb) == '\0') {
        issue_probereq_ex(param_1,piVar2,0,0,0,0,0);
      }
      else {
        _issue_probereq(param_1,piVar2,0,0,1,0);
      }
      _issue_probereq(param_1,piVar2,0,0,1,0);
    }
    piVar2 = piVar2 + 9;
  } while (piVar2 != (int *)(param_1 + 0x8b8));
  return;
}

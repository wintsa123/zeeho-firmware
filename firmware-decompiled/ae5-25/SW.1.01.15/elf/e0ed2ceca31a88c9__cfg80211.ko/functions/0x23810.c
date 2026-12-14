// 功能：实现 cfg80211_ch_switch_notify：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、FUN_000236e0，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_ch_switch_notify
// 地址：0x23810
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_ch_switch_notify(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x1cc);
  if (*piVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x23858);
    (*pcVar1)();
  }
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  piVar5[0x28] = *param_2;
  piVar5[0x29] = iVar2;
  piVar5[0x2a] = iVar3;
  piVar5[0x2b] = iVar4;
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  piVar5[0x24] = *param_2;
  piVar5[0x25] = iVar2;
  piVar5[0x26] = iVar3;
  piVar5[0x27] = iVar4;
  if (piVar5[1] == 2) {
    if (piVar5[0x23] == 0) {
      warn_slowpath_null("net/wireless/nl80211.c",0x37bc);
    }
    else {
      *(int *)(piVar5[0x23] + 0x48) = *param_2;
    }
  }
  FUN_000236e0(param_1,param_2,0x58,0);
  return;
}

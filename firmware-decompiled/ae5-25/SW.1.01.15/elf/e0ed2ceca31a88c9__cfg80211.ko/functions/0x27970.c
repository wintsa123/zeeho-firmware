// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、nl80211_send_deauth、__cfg80211_disconnected、cfg80211_sme_deauth，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027970
// 地址：0x27970
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00027970(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x279f6);
    (*pcVar1)();
  }
  uVar3 = *(undefined2 *)(param_2 + 0x18);
  iVar7 = *(int *)(param_2 + 10);
  piVar8 = *(int **)(param_1[4] + 0x1d8);
  iVar6 = *piVar8;
  iVar4 = piVar8[1];
  sVar2 = *(short *)(param_2 + 0xe);
  nl80211_send_deauth(*param_1 + -0x140,param_1[4],param_2,param_3,0x24000c0);
  iVar5 = param_1[0x23];
  if ((iVar5 == 0) ||
     (*(short *)(iVar5 + 0x6c) != *(short *)(param_2 + 0x14) ||
      *(int *)(iVar5 + 0x68) != *(int *)(param_2 + 0x10))) {
    return;
  }
  __cfg80211_disconnected(param_1[4],0,0,uVar3,iVar6 != iVar7 || sVar2 != (short)iVar4);
  cfg80211_sme_deauth(param_1);
  return;
}

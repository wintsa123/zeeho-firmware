// 功能：实现 cfg80211_scan_done：解析输入并执行相应处理流程；调用 software_udf、warn_slowpath_null、func_0x00015ecc、queue_work_on，使用字符串 "net/wireless/scan.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_scan_done
// 地址：0x15fb0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_scan_done(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  uVar7 = cfg80211_wq;
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x15fec);
    (*pcVar1)();
  }
  iVar6 = *(int *)(iVar5 + -0xb4);
  if (iVar6 == param_1) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *(undefined4 *)(iVar6 + 0x50) = *param_2;
    *(undefined4 *)(iVar6 + 0x54) = uVar2;
    *(undefined4 *)(iVar6 + 0x58) = uVar3;
    *(undefined4 *)(iVar6 + 0x5c) = uVar4;
    *(undefined1 *)(iVar6 + 0x60) = 1;
  }
  else {
    warn_slowpath_null("net/wireless/scan.c",0x127,param_3,param_4,param_4);
    uVar7 = cfg80211_wq;
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    iVar5 = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x50) = *param_2;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = uVar3;
    *(undefined4 *)(param_1 + 0x5c) = uVar4;
    *(undefined1 *)(param_1 + 0x60) = 1;
    if (iVar5 == 0) {
      func_0x00015ecc();
      return;
    }
  }
  queue_work_on(1,uVar7,iVar5 + -0xa4);
  return;
}

// 功能：实现 cfg80211_sme_scan_done：解析输入并执行相应处理流程；调用 mutex_lock、software_udf、FUN_000295f0、cfg80211_put_bss、mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_sme_scan_done
// 地址：0x297ec
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sme_scan_done(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1cc) + 0x20;
  mutex_lock(iVar4);
  iVar3 = **(int **)(param_1 + 0x1cc);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2982e);
    (*pcVar1)();
  }
  iVar2 = (*(int **)(param_1 + 0x1cc))[0x17];
  if ((iVar2 != 0) && (*(uint *)(iVar2 + 0xd8) < 2)) {
    iVar2 = FUN_000295f0();
    if (iVar2 != 0) {
      cfg80211_put_bss(iVar3,iVar2);
      mutex_unlock(iVar4);
      return;
    }
    queue_work_on(1,system_wq,iVar3 + -0x80,&system_wq,param_4);
  }
  mutex_unlock(iVar4);
  return;
}

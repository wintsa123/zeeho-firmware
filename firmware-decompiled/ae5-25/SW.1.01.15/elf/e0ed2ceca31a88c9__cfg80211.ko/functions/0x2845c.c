// 功能：实现 cfg80211_mlme_purge_registrations：清理、释放相关资源或注销对象；调用 software_udf、__local_bh_enable_ip、FUN_00027c38，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_mlme_purge_registrations
// 地址：0x2845c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_mlme_purge_registrations
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_18;

  iVar4 = *param_1;
  uStack_18 = param_4;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x284ae);
    (*pcVar1)();
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar3 = param_1 + 6;
  if (piVar3 != (int *)param_1[6]) {
    piVar5 = *(int **)(iVar4 + -0xe4);
    iVar6 = param_1[6];
    piVar2 = (int *)param_1[7];
    *(int **)(iVar6 + 4) = piVar5;
    *piVar5 = iVar6;
    *piVar2 = iVar4 + -0xe8;
    *(int **)(iVar4 + -0xe4) = piVar2;
    param_1[6] = (int)piVar3;
    param_1[7] = (int)piVar3;
  }
  __local_bh_enable_ip(0x2849c,0x200);
  FUN_00027c38(iVar4 + -0x140);
  return;
}

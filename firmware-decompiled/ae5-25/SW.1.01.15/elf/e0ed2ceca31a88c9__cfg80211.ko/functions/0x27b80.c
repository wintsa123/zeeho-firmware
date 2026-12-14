// 功能：实现 cfg80211_michael_mic_failure：处理相关业务逻辑；调用 software_udf、kmem_cache_alloc、__kmalloc、sprintf、indication，使用字符串 "uni"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_michael_mic_failure
// 地址：0x27b80
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_michael_mic_failure
               (int param_1,void *param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  code *pcVar1;
  char *param0;
  size_t sVar2;
  int iVar3;
  char *param3;
  undefined1 auStack_30 [4];
  undefined2 local_2c;

  iVar3 = **(int **)(param_1 + 0x1cc);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x27c34);
    (*pcVar1)();
  }
  if ((param_6 & 1) == 0) {
    param0 = (char *)kmem_cache_alloc(_DAT_0003a214,param_6);
  }
  else {
    param0 = (char *)__kmalloc(0x80,param_6);
  }
  if (param0 != (char *)0x0) {
    param3 = "uni";
    if (param_3 == 0) {
      param3 = "broad";
    }
    sprintf(param0,"MLME-MICHAELMICFAILURE.indication(keyid=%d %scast addr=%pM)",param_4,param3,
            param_2);
    __memzero(auStack_30,0x10);
    sVar2 = strlen(param0);
    local_2c = (undefined2)sVar2;
    wireless_send_event(param_1,0x8c02,auStack_30,param0);
    kfree(param0);
  }
  nl80211_michael_mic_failure(iVar3 + -0x140,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

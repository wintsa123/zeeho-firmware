// 功能：实现 cfg80211_roamed_bss：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、__kmalloc、cfg80211_put_bss、memcpy，使用字符串 "net/wireless/sme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_roamed_bss
// 地址：0x294e0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_roamed_bss(int param_1,int param_2,void *param_3,size_t param_4,void *param_5,
                        size_t param_6,uint param_7)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *__dest;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29578);
    (*pcVar1)();
  }
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/sme.c",0x38a);
  }
  else {
    puVar2 = (undefined4 *)__kmalloc(param_6 + 0x2c + param_4,param_7 | 0x8000);
    if (puVar2 == (undefined4 *)0x0) {
      cfg80211_put_bss(*piVar4,param_2);
    }
    else {
      puVar2[5] = param_4;
      puVar2[3] = puVar2 + 0xb;
      puVar2[2] = 1;
      memcpy(puVar2 + 0xb,param_3,param_4);
      __dest = (void *)(param_4 + 0x2c + (int)puVar2);
      puVar2[6] = param_6;
      puVar2[4] = __dest;
      memcpy(__dest,param_5,param_6);
      puVar2[7] = param_2;
      disableIRQinterrupts();
      piVar3 = (int *)piVar4[0x22];
      piVar4[0x22] = (int)puVar2;
      *puVar2 = piVar4 + 0x21;
      puVar2[1] = piVar3;
      *piVar3 = (int)puVar2;
      queue_work_on(1,cfg80211_wq,iVar5 + -0x70);
    }
  }
  return;
}

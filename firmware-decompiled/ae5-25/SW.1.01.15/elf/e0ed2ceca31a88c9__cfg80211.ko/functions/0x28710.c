// 功能：实现 cfg80211_ibss_joined：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、__kmalloc、kmem_cache_alloc、disableIRQinterrupts，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_ibss_joined
// 地址：0x28710
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cfg80211_ibss_joined(int param_1,int *param_2,int param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;

  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x28786);
    (*pcVar1)();
  }
  if (param_3 == 0) {
    warn_slowpath_null("net/wireless/ibss.c",0x44,0,param_4,param_4);
    return;
  }
  if ((int)(param_4 << 0x1f) < 0) {
    piVar3 = (int *)__kmalloc(0x2c,param_4 | 0x8000);
  }
  else {
    piVar3 = (int *)kmem_cache_alloc(_DAT_0003a210);
  }
  if (piVar3 != (int *)0x0) {
    iVar4 = *param_2;
    iVar2 = param_2[1];
    piVar3[5] = param_3;
    piVar3[3] = iVar4;
    *(short *)(piVar3 + 4) = (short)iVar2;
    piVar3[2] = 3;
    disableIRQinterrupts();
    puVar5 = (undefined4 *)piVar6[0x22];
    piVar6[0x22] = (int)piVar3;
    *piVar3 = (int)(piVar6 + 0x21);
    piVar3[1] = (int)puVar5;
    *puVar5 = piVar3;
    queue_work_on(1,cfg80211_wq,iVar7 + -0x70);
  }
  return;
}

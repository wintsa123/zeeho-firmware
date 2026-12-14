// 功能：实现 cfg80211_join_ibss：处理相关业务逻辑；调用 rtnl_is_locked、printk、dump_stack、mutex_lock、FUN_00028798，使用字符串 "net/wireless/ibss.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_join_ibss
// 地址：0x28a80
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_join_ibss(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x1cc);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC2,"net/wireless/ibss.c",0x97);
    dump_stack();
  }
  iVar3 = iVar3 + 0x20;
  mutex_lock(iVar3);
  uVar2 = FUN_00028798(param_1,param_2,param_3,param_4);
  mutex_unlock(iVar3);
  return uVar2;
}

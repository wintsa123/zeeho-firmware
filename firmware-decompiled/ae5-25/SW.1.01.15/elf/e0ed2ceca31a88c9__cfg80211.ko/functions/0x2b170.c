// 功能：实现 cfg80211_join_mesh：处理相关业务逻辑；调用 mutex_lock、__cfg80211_join_mesh、mutex_unlock，读写参数对象字段，返回处理结果。
// 名称：cfg80211_join_mesh
// 地址：0x2b170
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_join_mesh(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x1cc) + 0x20;
  mutex_lock(iVar2);
  uVar1 = __cfg80211_join_mesh(param_1,param_2,param_3,param_4);
  mutex_unlock(iVar2);
  return uVar1;
}

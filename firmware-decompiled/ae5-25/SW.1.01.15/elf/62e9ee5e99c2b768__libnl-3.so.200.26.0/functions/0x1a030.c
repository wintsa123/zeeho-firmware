// 功能：功能未能确认；可见对 pthread_rwlock_rdlock、pthread_rwlock_unlock 的调用。
// 名称：nl_cache_ops_associate
// 地址：0x1a030
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_ops_associate(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_000353e4);
  for (iVar3 = DAT_000353e0; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x50)) {
    if ((param_1 == *(int *)(iVar3 + 8)) && (iVar2 = *(int *)(iVar3 + 0x5c), -1 < iVar2)) {
      iVar1 = iVar3;
      do {
        if (param_2 == iVar2) goto LAB_0001a068;
        iVar2 = *(int *)(iVar1 + 0x68);
        iVar1 = iVar1 + 0xc;
      } while (-1 < iVar2);
    }
  }
LAB_0001a068:
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return iVar3;
}

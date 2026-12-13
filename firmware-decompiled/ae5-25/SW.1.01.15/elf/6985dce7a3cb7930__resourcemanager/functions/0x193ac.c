// 功能：功能未能确认；可见对 android::SortedVectorImpl::SortedVectorImpl、pthread_mutex_init 的调用。
// 名称：FUN_000193ac
// 地址：0x193ac
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_000193ac(SortedVectorImpl *param_1)

{
  android::SortedVectorImpl::SortedVectorImpl(param_1,0x10,0);
  *(undefined ***)param_1 = &PTR_FUN_00019334_1_0003df8c;
  android::SortedVectorImpl::SortedVectorImpl(param_1 + 0x14,0x10,0);
  *(undefined ***)(param_1 + 0x14) = &PTR_FUN_00019370_1_0003dfb8;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x28),(pthread_mutexattr_t *)0x0);
  return param_1;
}

// 功能：功能未能确认；可见对 android::SortedVectorImpl::SortedVectorImpl、pthread_mutex_init 的调用。
// 名称：FUN_00023268
// 地址：0x23268
// 组件：networkmanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_00023268(SortedVectorImpl *param_1)

{
  undefined1 auStack_28 [24];

  android::SortedVectorImpl::SortedVectorImpl(param_1,0x1c,0);
  *(undefined ***)param_1 = &PTR_FUN_00022f38_1_0003ede8;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x14),(pthread_mutexattr_t *)0x0);
  FUN_00017c9c(auStack_28,"DhcpController","DhcpController","DhcpController",0);
  android::VectorImpl::clear();
  FUN_00017d80(auStack_28);
  return param_1;
}

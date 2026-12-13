// 功能：功能未能确认；可见对 VectorImpl::VectorImpl、Vector 的调用。
// 名称：report_sysprop_change
// 地址：0x1e740
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::report_sysprop_change() */

void android::report_sysprop_change(void)

{
  uint uVar1;
  undefined **local_24;
  int local_20;
  uint local_1c;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000334bc);
  VectorImpl::VectorImpl((VectorImpl *)&local_24,8,0);
  local_24 = &PTR__Vector_00032bf0;
  if (DAT_000334b8 != (VectorImpl *)0x0) {
    VectorImpl::operator=((VectorImpl *)&local_24,DAT_000334b8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000334bc);
  for (uVar1 = 0; uVar1 < local_1c; uVar1 = uVar1 + 1) {
    (**(code **)(local_20 + uVar1 * 8))();
  }
  Vector<android::sysprop_change_callback_info>::~Vector
            ((Vector<android::sysprop_change_callback_info> *)&local_24);
  return;
}

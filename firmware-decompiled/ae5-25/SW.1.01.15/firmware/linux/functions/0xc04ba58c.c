// 功能：释放 epoll 实例：若有 poll_wait 等待者先触发唤醒回调，持 epmutex 遍历红黑树对所有 epitem 调用 ep_unregister_pollwait 并 _cond_resched，再持 ep->mtx 循环 ep_remove 删除所有监视项，解锁后释放 user 引用并 kfree(ep)
// 名称：ep_free
// 地址：0xc04ba58c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ep_free(int param_1)

{
  int iVar1;

  if (param_1 + 0x14 != *(int *)(param_1 + 0x14)) {
    ep_call_nested_constprop_0(&DAT_c0844960,0xc04ba1e9,0,param_1 + 0x14,0);
  }
  mutex_lock(&DAT_c0819bf4);
  for (iVar1 = rb_first(param_1 + 0x24); iVar1 != 0; iVar1 = rb_next(iVar1)) {
    ep_unregister_pollwait_constprop_0(iVar1);
    _cond_resched();
  }
  mutex_lock(param_1);
  while (iVar1 = rb_first(param_1 + 0x24), iVar1 != 0) {
    ep_remove(param_1);
    _cond_resched();
  }
  mutex_unlock();
  mutex_unlock(&DAT_c0819bf4);
  free_uid(*(undefined4 *)(param_1 + 0x30));
  kfree(param_1);
  return;
}

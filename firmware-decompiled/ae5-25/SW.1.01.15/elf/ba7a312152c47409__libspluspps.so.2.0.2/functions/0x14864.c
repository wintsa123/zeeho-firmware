// 功能：功能未能确认；可见对 inotify_init、std::_Rb_tree_increment 的调用。
// 名称：start
// 地址：0x14864
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::start() */

void __thiscall splus_pps::SubscriberImpl::start(SubscriberImpl *this)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  pthread_mutex_t *local_1c [2];

  local_1c[0] = (pthread_mutex_t *)(this + 0x4c);
  pthread_mutex_lock(local_1c[0]);
  if (this[0x84] == (SubscriberImpl)0x0) {
    this[0x84] = (SubscriberImpl)0x1;
    iVar1 = inotify_init();
    p_Var2 = *(_Rb_tree_node_base **)(this + 0x10);
    *(int *)(this + 0x80) = iVar1;
    for (; p_Var2 != (_Rb_tree_node_base *)(this + 8);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
      inotifyAdd(this,(SubscriptionItem *)(p_Var2 + 0x14));
    }
    pthread_create((pthread_t *)(this + 0x7c),(pthread_attr_t *)0x0,listener,this);
  }
  AutoLock::~AutoLock((AutoLock *)local_1c);
  return;
}

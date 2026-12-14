// 功能：实现 inotifyRm：中止执行流程或报告断言失败；调用 splus_pps::SubscriberImpl::inotifyRm、pthread_mutex_lock、find、AutoLock::~AutoLock、__assert_fail，使用字符串 "wd_it!=mWdMap.end()"，并访问全局量 LAB_00013ee6，根据条件分支处理。
// 名称：inotifyRm
// 地址：0x13ebc
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::inotifyRm(splus_pps::SubscriptionItem&) */

void splus_pps::SubscriberImpl::inotifyRm(SubscriptionItem *param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  void *pvVar3;
  string *in_r1;
  string *psVar4;
  string *this;
  string *psVar5;
  int iVar6;
  pthread_mutex_t *local_30;
  int local_2c [2];

  local_30 = (pthread_mutex_t *)(param_1 + 100);
  pthread_mutex_lock(local_30);
  p_Var1 = (_Rb_tree_node_base *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                   *)(param_1 + 0x34),in_r1);
  local_2c[0] = -1;
  if ((_Rb_tree_node_base *)(param_1 + 0x38) == p_Var1) {
LAB_00013ee6:
    AutoLock::~AutoLock((AutoLock *)&local_30);
    return;
  }
  local_2c[0] = *(int *)(p_Var1 + 0x28);
  p_Var2 = (_Rb_tree_node_base *)
           std::
           _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
           ::find((_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
                   *)(param_1 + 0x1c),local_2c);
  if ((_Rb_tree_node_base *)(param_1 + 0x20) == p_Var2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("wd_it!=mWdMap.end()","src/Subscriber.cpp",0x1a7,
                  "void splus_pps::SubscriberImpl::inotifyRm(splus_pps::SubscriptionItem&)");
  }
  psVar4 = *(string **)(p_Var2 + 0x18);
  this = *(string **)(p_Var2 + 0x14);
  while( true ) {
    if (this == psVar4) goto LAB_00013f7c;
    psVar5 = this + 0x24;
    if (*(int *)(this + 0x20) == *(int *)(in_r1 + 0x20)) break;
    this = psVar5;
  }
  if (psVar4 != psVar5) {
    iVar6 = ((int)psVar4 - (int)psVar5 >> 2) * 0x38e38e39;
    for (; 0 < iVar6; iVar6 = iVar6 + -1) {
      std::__cxx11::string::operator=(this,psVar5);
      splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::operator=
                ((sp<splus_pps::Subscriber::Notifier> *)(this + 0x18),(sp *)(psVar5 + 0x18));
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(psVar5 + 0x20);
      this = this + 0x24;
      psVar5 = psVar5 + 0x24;
    }
  }
  iVar6 = *(int *)(p_Var2 + 0x18);
  *(SubscriptionItem **)(p_Var2 + 0x18) = (SubscriptionItem *)(iVar6 + -0x24);
  SubscriptionItem::~SubscriptionItem((SubscriptionItem *)(iVar6 + -0x24));
LAB_00013f7c:
  if (*(int *)(p_Var2 + 0x18) == *(int *)(p_Var2 + 0x14)) {
    pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase
                               (p_Var2,(_Rb_tree_node_base *)(param_1 + 0x20));
    std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::~vector
              ((vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *)
               ((int)pvVar3 + 0x14));
    operator_delete(pvVar3);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    pvVar3 = (void *)std::_Rb_tree_rebalance_for_erase
                               (p_Var1,(_Rb_tree_node_base *)(param_1 + 0x38));
    std::__cxx11::string::_M_dispose();
    operator_delete(pvVar3);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    inotify_rm_watch(*(int *)(param_1 + 0x80),local_2c[0]);
  }
  goto LAB_00013ee6;
}

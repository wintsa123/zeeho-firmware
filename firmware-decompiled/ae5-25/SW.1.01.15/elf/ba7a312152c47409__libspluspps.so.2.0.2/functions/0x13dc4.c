// 功能：实现 inotifyClear：清理、释放相关资源或注销对象；调用 splus_pps::SubscriberImpl::inotifyClear、pthread_mutex_lock、std::_Rb_tree_increment、inotify_rm_watch、_M_erase，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：inotifyClear
// 地址：0x13dc4
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::inotifyClear() */

void splus_pps::SubscriberImpl::inotifyClear(void)

{
  int in_r0;
  _Rb_tree_node_base *p_Var1;
  pthread_mutex_t *local_1c [2];

  local_1c[0] = (pthread_mutex_t *)(in_r0 + 100);
  pthread_mutex_lock(local_1c[0]);
  for (p_Var1 = *(_Rb_tree_node_base **)(in_r0 + 0x28);
      p_Var1 != (_Rb_tree_node_base *)(in_r0 + 0x20);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    inotify_rm_watch(*(int *)(in_r0 + 0x80),*(int *)(p_Var1 + 0x10));
  }
  std::
  _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
              *)(in_r0 + 0x1c),*(_Rb_tree_node **)(in_r0 + 0x24));
  *(undefined4 *)(in_r0 + 0x24) = 0;
  *(_Rb_tree_node_base **)(in_r0 + 0x28) = p_Var1;
  *(_Rb_tree_node_base **)(in_r0 + 0x2c) = p_Var1;
  *(undefined4 *)(in_r0 + 0x30) = 0;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
              *)(in_r0 + 0x34),*(_Rb_tree_node **)(in_r0 + 0x3c));
  *(undefined4 *)(in_r0 + 0x3c) = 0;
  *(int *)(in_r0 + 0x40) = in_r0 + 0x38;
  *(int *)(in_r0 + 0x44) = in_r0 + 0x38;
  *(undefined4 *)(in_r0 + 0x48) = 0;
  AutoLock::~AutoLock((AutoLock *)local_1c);
  return;
}

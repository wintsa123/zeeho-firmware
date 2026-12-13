// 功能：析构 SubscriberImpl 对象。
// 名称：~SubscriberImpl
// 地址：0x13e70
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::SubscriberImpl::~SubscriberImpl() */

SubscriberImpl * __thiscall splus_pps::SubscriberImpl::~SubscriberImpl(SubscriberImpl *this)

{
  *(undefined ***)this = &PTR_start_00025ec4;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x4c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 100));
  stop();
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  ::_M_erase((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
              *)(this + 0x34),*(_Rb_tree_node **)(this + 0x3c));
  std::
  _Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,std::_Select1st<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>,std::less<int>,std::allocator<std::pair<int_const,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>>>
              *)(this + 0x1c),*(_Rb_tree_node **)(this + 0x24));
  std::
  _Rb_tree<int,std::pair<int_const,splus_pps::SubscriptionItem>,std::_Select1st<std::pair<int_const,splus_pps::SubscriptionItem>>,std::less<int>,std::allocator<std::pair<int_const,splus_pps::SubscriptionItem>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,splus_pps::SubscriptionItem>,std::_Select1st<std::pair<int_const,splus_pps::SubscriptionItem>>,std::less<int>,std::allocator<std::pair<int_const,splus_pps::SubscriptionItem>>>
              *)(this + 4),*(_Rb_tree_node **)(this + 0xc));
  return this;
}

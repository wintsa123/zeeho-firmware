// 功能：list：移除指定元素。
// 名称：erase
// 地址：0x4e910
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<android::sp<spbt::ChannelUnit>, std::allocator<android::sp<spbt::ChannelUnit>
   > >::erase(std::_List_const_iterator<android::sp<spbt::ChannelUnit> >) */

undefined4 __thiscall
std::__cxx11::list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::
erase(list<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *this,
     undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *param_2;
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  std::__detail::_List_node_base::_M_unhook();
  android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)(param_2 + 2));
  operator_delete(param_2);
  return uVar1;
}

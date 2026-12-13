// 功能：功能未能确认；可见对 sp 的调用。
// 名称：_M_clear
// 地址：0x4ecbc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<android::sp<spbt::ChannelUnit>,
   std::allocator<android::sp<spbt::ChannelUnit> > >::_M_clear() */

void __thiscall
std::__cxx11::
_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>::_M_clear
          (_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
           *this)

{
  _List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *p_Var1;
  _List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>> *p_Var2;

  p_Var1 = *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
             **)this;
  while (this != p_Var1) {
    p_Var2 = *(_List_base<android::sp<spbt::ChannelUnit>,std::allocator<android::sp<spbt::ChannelUnit>>>
               **)p_Var1;
    android::sp<spbt::ChannelUnit>::~sp((sp<spbt::ChannelUnit> *)(p_Var1 + 8));
    operator_delete(p_Var1);
    p_Var1 = p_Var2;
  }
  return;
}

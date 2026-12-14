// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 sp、operator_delete，包含循环遍历。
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

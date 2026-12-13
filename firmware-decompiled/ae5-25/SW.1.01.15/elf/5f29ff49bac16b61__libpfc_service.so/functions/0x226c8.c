// 功能：析构 PlatformControl 对象。
// 名称：~PlatformControl
// 地址：0x226c8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000225dc) */
/* WARNING: Removing unreachable block (ram,0x000225d4) */
/* WARNING: Removing unreachable block (ram,0x000225e8) */
/* spplfctrl::PlatformControl::~PlatformControl() */

PlatformControl * __thiscall spplfctrl::PlatformControl::~PlatformControl(PlatformControl *this)

{
  _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
  *this_00;
  undefined4 uVar1;

  uVar1 = 2;
  *(undefined4 *)this = 0x37c20;
  *(undefined4 *)(this + 0x48) = 0x37d78;
  *(undefined4 *)(this + 4) = 0x37d18;
  __android_log_print(4,"PlatformControlImpl","[%s:%d] Destructor ...","~PlatformControl",0x20f,2);
  this_00 = *(_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
              **)(this + 0x28);
  if (this_00 !=
      (_Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
       *)0x0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
                *)(this_00 + 0x30),*(_Rb_tree_node **)(this_00 + 0x38));
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this_00 + 0x18),*(_Rb_tree_node **)(this_00 + 0x20));
    std::
    _Rb_tree<int,std::pair<int_const,android::sp<android::IInterface>>,std::_Select1st<std::pair<int_const,android::sp<android::IInterface>>>,std::less<int>,std::allocator<std::pair<int_const,android::sp<android::IInterface>>>>
    ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 8));
    operator_delete(this_00,0x5c);
    *(undefined4 *)(this + 0x28) = 0;
  }
  __android_log_print(4,"PlatformControlImpl","[%s:%d] Destructor ... DONE!","~PlatformControl",
                      0x21e,uVar1);
  std::
  _Rb_tree<spplfctrl::PFCCallbackType_e,std::pair<spplfctrl::PFCCallbackType_e_const,int>,std::_Select1st<std::pair<spplfctrl::PFCCallbackType_e_const,int>>,std::less<spplfctrl::PFCCallbackType_e>,std::allocator<std::pair<spplfctrl::PFCCallbackType_e_const,int>>>
  ::_M_erase((_Rb_tree<spplfctrl::PFCCallbackType_e,std::pair<spplfctrl::PFCCallbackType_e_const,int>,std::_Select1st<std::pair<spplfctrl::PFCCallbackType_e_const,int>>,std::less<spplfctrl::PFCCallbackType_e>,std::allocator<std::pair<spplfctrl::PFCCallbackType_e_const,int>>>
              *)(this + 0x10),*(_Rb_tree_node **)(this + 0x18));
  BnPlatformControl::~BnPlatformControl((BnPlatformControl *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x48));
  return this;
}

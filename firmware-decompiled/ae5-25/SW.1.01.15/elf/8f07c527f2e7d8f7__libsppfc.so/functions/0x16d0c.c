// 功能：析构 SPPlatformControlImpl 对象。
// 名称：~SPPlatformControlImpl
// 地址：0x16d0c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::~SPPlatformControlImpl() */

SPPlatformControlImpl * __thiscall
spplfctrl::SPPlatformControlImpl::~SPPlatformControlImpl(SPPlatformControlImpl *this)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *this_00;

  *(undefined ***)this = &PTR__SPPlatformControlImpl_000289d8;
  *(undefined ***)(this + 4) = &PTR_RegisterCallback_00028aac;
  destroyCallback(this);
  if (*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        **)(this + 0x10) !=
      (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
       *)0x0) {
    std::
    _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    ::clear(*(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
              **)(this + 0x10));
    this_00 = *(_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                **)(this + 0x10);
    if (this_00 !=
        (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
         *)0x0) {
      std::
      _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      ::_M_erase(this_00,*(_Rb_tree_node **)(this_00 + 8));
      operator_delete(this_00,0x18);
    }
    *(undefined4 *)(this + 0x10) = 0;
  }
  android::sp<spplfctrl::IPlatformControl>::operator=
            ((sp<spplfctrl::IPlatformControl> *)(this + 8),(IPlatformControl *)0x0);
  usleep(100000);
  android::sp<spplfctrl::IPlfCtrlCallback>::~sp((sp<spplfctrl::IPlfCtrlCallback> *)(this + 0xc));
  android::sp<spplfctrl::IPlatformControl>::~sp((sp<spplfctrl::IPlatformControl> *)(this + 8));
  return this;
}

// 功能：析构 SPBlueToothImpl 对象。
// 名称：~SPBlueToothImpl
// 地址：0x38024
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::~SPBlueToothImpl() */

SPBlueToothImpl * __thiscall spbt::SPBlueToothImpl::~SPBlueToothImpl(SPBlueToothImpl *this)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var1;
  int *piVar2;
  undefined4 in_r1;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var5;
  SPBlueToothImpl *local_28;
  undefined4 local_24;

  *(undefined **)(this + 4) = &DAT_0005ccd0;
  *(undefined ***)this = &PTR__SPBlueToothImpl_0005c9cc;
  p_Var3 = *(_Rb_tree_node_base **)(mCbkObjIdMultiMap + 0xc);
  local_28 = this;
  local_24 = in_r1;
  do {
    p_Var1 = mCbkObjIdMultiMap;
    p_Var5 = mCbkObjIdMultiMap + 4;
    do {
      p_Var4 = p_Var3;
      if (p_Var5 == (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                     *)p_Var4) {
        if (*(int *)(p_Var1 + 0x14) == 0) {
          BTCallbackThread::getCbkHandler();
          if (local_28 != (SPBlueToothImpl *)0x0) {
            piVar2 = *(int **)(this + 8);
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 0x1c))(piVar2,*(undefined4 *)(this + 0x10),&local_28);
            }
            local_24 = 0;
            BTCallbackThread::setCbkHandler(gpCbkThread,(sp<spbt::IBlueToothCallback> *)&local_24);
            android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&local_24);
            android::sp<spbt::IBlueToothCallback>::operator=
                      ((sp<spbt::IBlueToothCallback> *)&local_28,(IBlueToothCallback *)0x0);
          }
          piVar2 = *(int **)(this + 8);
          if (piVar2 != (int *)0x0) {
            android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
          }
          *(undefined4 *)(this + 8) = 0;
          android::sp<spbt::IBlueToothCallback>::~sp((sp<spbt::IBlueToothCallback> *)&local_28);
        }
        android::sp<spbt::BpBlueToothImpl>::~sp((sp<spbt::BpBlueToothImpl> *)(this + 8));
        return this;
      }
      p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
    } while (*(int *)(this + 0xc) != *(int *)(p_Var4 + 0x10));
    std::
    _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
    ::erase_abi_cxx11_(p_Var1,p_Var4);
  } while( true );
}

// 功能：功能未能确认；可见对 AutoCheckApiTime::AutoCheckApiTime、__android_log_print 的调用。
// 名称：UnregisterCallback
// 地址：0x37f7c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::UnregisterCallback(SPCallbackBase*) */

void __thiscall
spbt::SPBlueToothImpl::UnregisterCallback(SPBlueToothImpl *this,SPCallbackBase *param_1)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var3;
  AutoCheckApiTime aAStack_4c [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_4c,"UnregisterCallback",0xf0,0,20000000);
  p_Var1 = mCbkObjIdMultiMap;
  if (param_1 == (SPCallbackBase *)0x0) {
    __android_log_print(5,"SPBlueTooth","[%s:%d] Input object is NULL!\n","UnregisterCallback",0xf3)
    ;
  }
  else {
    p_Var3 = mCbkObjIdMultiMap + 4;
    for (p_Var2 = *(_Rb_tree_node_base **)(mCbkObjIdMultiMap + 0xc);
        p_Var2 != (_Rb_tree_node_base *)p_Var3;
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
      if (*(SPCallbackBase **)(p_Var2 + 0x14) == param_1) {
        std::
        _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
        ::erase_abi_cxx11_(p_Var1,p_Var2);
        goto LAB_00037fd0;
      }
    }
    __android_log_print(5,"SPBlueTooth","erase cbktype = %d fail",*(undefined4 *)(param_1 + 4));
  }
LAB_00037fd0:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_4c);
  return;
}

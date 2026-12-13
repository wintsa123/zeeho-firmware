// 功能：SPFilePlayerImpl：读取 CallbackObject。
// 名称：getCallbackObject
// 地址：0x19a98
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::getCallbackObject(int) */

undefined4 spfileplayer::SPFilePlayerImpl::getCallbackObject(int param_1)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var1;
  undefined4 uVar2;
  int local_c;

  local_c = param_1;
  p_Var1 = (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
            *)std::
              _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
              ::find(mCbkObjIdMap,&local_c);
  if (p_Var1 == mCbkObjIdMap + 4) {
    __android_log_print(6,"FilePlayerClient","[%s:%d] Object ID %d is not found in map\n",
                        "getCallbackObject",0xf5,local_c);
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(p_Var1 + 0x14);
  }
  return uVar2;
}

// 功能：实现 RegisterCallback：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::SPFilePlayerImpl::RegisterCallback、__android_log_print、find、_M_emplace_unique<std::pair<int,SPCallbackBase*>>，使用字符串 "FilePlayerClient"，根据条件分支处理，读写参数对象字段。
// 名称：RegisterCallback
// 地址：0x19b84
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::RegisterCallback(unsigned int, SPCallbackBase*) */

bool __thiscall
spfileplayer::SPFilePlayerImpl::RegisterCallback
          (SPFilePlayerImpl *this,uint param_1,SPCallbackBase *param_2)

{
  _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
  *p_Var1;
  int iVar2;
  int local_2c;
  int local_28;
  SPCallbackBase *pSStack_24;
  pair_conflict apStack_20 [12];

  if (param_2 == (SPCallbackBase *)0x0) {
    __android_log_print(5,"FilePlayerClient","[%s:%d] Input object is NULL!\n","RegisterCallback",
                        0xb4);
  }
  else {
    local_2c = *(int *)(param_2 + 8);
    p_Var1 = (_Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
              *)std::
                _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
                ::find(mCbkObjIdMap,&local_2c);
    if (mCbkObjIdMap + 4 == p_Var1) {
      local_28 = local_2c;
      pSStack_24 = param_2;
      std::
      _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
      ::_M_emplace_unique<std::pair<int,SPCallbackBase*>>(apStack_20);
      iVar2 = (**(code **)(**(int **)(this + 8) + 0x10))
                        (*(int **)(this + 8),param_1,local_2c,*(undefined4 *)(param_2 + 4));
      return iVar2 == 0;
    }
    __android_log_print(6,"FilePlayerClient","[%s:%d] Object ID %d already exists in map\n",
                        "RegisterCallback",0xbe,local_2c);
  }
  return false;
}

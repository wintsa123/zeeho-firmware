// 功能：将调用转交给 RegisterCallback。
// 名称：RegisterCallback
// 地址：0x19170
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spfileplayer::SPFilePlayerImpl::RegisterCallback(SPCallbackBase*) */

void __thiscall
spfileplayer::SPFilePlayerImpl::RegisterCallback(SPFilePlayerImpl *this,SPCallbackBase *param_1)

{
  RegisterCallback((SPCallbackBase *)(this + -4));
  return;
}

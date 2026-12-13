// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：RegisterCallback
// 地址：0x19144
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::RegisterCallback(SPCallbackBase*) */

undefined4 spfileplayer::SPFilePlayerImpl::RegisterCallback(SPCallbackBase *param_1)

{
  __android_log_print(6,"FilePlayerClient",
                      "[%s,%d] Please use another registerCallback function : \'RegisterCallback(PE_Handle, SPCallbackBase*)\'"
                      ,"RegisterCallback",0x31);
  return 0;
}

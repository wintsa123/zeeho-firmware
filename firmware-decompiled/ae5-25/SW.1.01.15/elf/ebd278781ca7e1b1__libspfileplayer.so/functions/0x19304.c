// 功能：功能未能确认；可见对 FPCallbackThread::FPCallbackThread、__android_log_print 的调用。
// 名称：prepareFPCallbackThread
// 地址：0x19304
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::prepareFPCallbackThread() */

undefined4 spfileplayer::SPFilePlayerImpl::prepareFPCallbackThread(void)

{
  FPCallbackThread *this;

  if (gpCbkThread == (FPCallbackThread *)0x0) {
    this = operator_new(0x78);
    FPCallbackThread::FPCallbackThread(this);
    gpCbkThread = this;
    (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 8))
              (this + *(int *)(*(int *)this + -0xc),"FPCallbackThread",0);
  }
  __android_log_print(4,"FilePlayerClient","[%s:%d] DONE\n","prepareFPCallbackThread",0x83);
  return 0;
}

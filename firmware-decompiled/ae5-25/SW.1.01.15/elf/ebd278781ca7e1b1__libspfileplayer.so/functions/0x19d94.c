// 功能：功能未能确认；可见对 SPFilePlayerImpl::prepareFPCallbackThread、SPFilePlayerImpl::SPFilePlayerImpl 的调用。
// 名称：GetInstance
// 地址：0x19d94
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayer::GetInstance() */

SPFilePlayerImpl * spfileplayer::SPFilePlayer::GetInstance(void)

{
  int iVar1;
  SPFilePlayerImpl *this;

  iVar1 = SPFilePlayerImpl::prepareFPCallbackThread();
  if (iVar1 == 0) {
    this = operator_new(0x10);
    SPFilePlayerImpl::SPFilePlayerImpl(this);
  }
  else {
    __android_log_print(6,"FilePlayerClient","[%s:%d] Failed to do prepareCPCallbackThread(): %d\n",
                        "GetInstance",0x4b,iVar1);
    this = (SPFilePlayerImpl *)0x0;
  }
  return this;
}

// 功能：构造 BackGroundTransparencyThread 对象。
// 名称：BackGroundTransparencyThread
// 地址：0x2199c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundTransparencyThread::BackGroundTransparencyThread() */

BackGroundTransparencyThread * __thiscall
spplfctrl::BackGroundTransparencyThread::BackGroundTransparencyThread
          (BackGroundTransparencyThread *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x68));
  android::Thread::Thread((Thread *)this,true);
  *(undefined4 *)this = 0x37e4c;
  *(undefined4 *)(this + 0x68) = 0x37e80;
  __android_log_print(4,"PlatformControlImpl","%s %d\n","BackGroundTransparencyThread",0xa4);
  *(undefined2 *)(this + 100) = 0;
  return this;
}

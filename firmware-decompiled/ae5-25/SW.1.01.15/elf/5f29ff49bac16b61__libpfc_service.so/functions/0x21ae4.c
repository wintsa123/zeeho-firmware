// 功能：构造 BackGroundFlipThread 对象。
// 名称：BackGroundFlipThread
// 地址：0x21ae4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundFlipThread::BackGroundFlipThread() */

BackGroundFlipThread * __thiscall
spplfctrl::BackGroundFlipThread::BackGroundFlipThread(BackGroundFlipThread *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::Thread::Thread((Thread *)this,(bool)((char)in_r1 + '\x04'));
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  __android_log_print(4,"PlatformControlImpl","%s %d\n","BackGroundFlipThread",0x129);
  *(undefined4 *)(this + 100) = 0;
  this[0x68] = (BackGroundFlipThread)0x0;
  return this;
}

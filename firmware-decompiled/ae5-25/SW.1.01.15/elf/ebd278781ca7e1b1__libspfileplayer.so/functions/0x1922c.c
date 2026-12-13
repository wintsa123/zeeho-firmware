// 功能：构造 FPCallbackThread 对象。
// 名称：FPCallbackThread
// 地址：0x1922c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FPCallbackThread::FPCallbackThread() */

void __thiscall spfileplayer::FPCallbackThread::FPCallbackThread(FPCallbackThread *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar2 = *in_r1;
  *(int *)this = iVar2;
  iVar1 = in_r1[2];
  *(int *)(this + *(int *)(iVar2 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = iVar1;
  return;
}

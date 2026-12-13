// 功能：析构 FPCallbackThread 对象。
// 名称：~FPCallbackThread
// 地址：0x1a110
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a09c) */
/* WARNING: Removing unreachable block (ram,0x0001a08a) */
/* WARNING: Removing unreachable block (ram,0x0001a092) */
/* WARNING: Removing unreachable block (ram,0x0001a070) */
/* spfileplayer::FPCallbackThread::~FPCallbackThread() */

FPCallbackThread * __thiscall
spfileplayer::FPCallbackThread::~FPCallbackThread(FPCallbackThread *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  return this;
}

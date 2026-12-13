// 功能：功能未能确认；可见对 mutex_lock、mutex_trylock 的调用。
// 名称：gckOS_AcquireMutex
// 地址：0xc056c8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AcquireMutex(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_3 == -1) {
    mutex_lock(param_2);
    return 0;
  }
  while( true ) {
    param_3 = param_3 + -1;
    iVar1 = mutex_trylock(param_2);
    if (iVar1 != 0) {
      return 0;
    }
    if (param_3 == -1) break;
    uStack_28 = 1000000;
    uStack_24 = 0;
    **(undefined4 **)(((uint)&uStack_28 & 0xffffe000) + 0xc) = 2;
    schedule_hrtimeout(&uStack_28,1);
  }
  return 0xfffffff1;
}

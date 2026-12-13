// 功能：功能未能确认；可见对 sigfillset、pthread_sigmask 的调用。
// 名称：FUN_422033bc
// 地址：0x422033bc
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_422033bc(int param_1,__sigset_t *param_2)

{
  sigset_t sStack_90;

  sigfillset(&sStack_90);
  pthread_sigmask(param_1,&sStack_90,param_2);
  return;
}

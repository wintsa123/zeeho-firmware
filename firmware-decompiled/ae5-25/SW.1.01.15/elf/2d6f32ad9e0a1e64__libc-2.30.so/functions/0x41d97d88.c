// 功能：功能未能确认；可见对 sigemptyset、sigaddset 的调用。
// 名称：sigrelse
// 地址：0x41d97d88
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigrelse(int __sig)

{
  int iVar1;
  sigset_t sStack_90;

  sigemptyset(&sStack_90);
  iVar1 = sigaddset(&sStack_90,__sig);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = sigprocmask(1,&sStack_90,(sigset_t *)0x0);
  }
  return iVar1;
}

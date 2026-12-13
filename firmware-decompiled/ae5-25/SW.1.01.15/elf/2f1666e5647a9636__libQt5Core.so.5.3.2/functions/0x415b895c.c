// 功能：功能未能确认；可见对 sigemptyset、sigaction 的调用。
// 名称：initialize
// 地址：0x415b895c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSegfaultHandler::initialize(char**, int) */

void QSegfaultHandler::initialize(char **param_1,int param_2)

{
  _union_1051 local_9c;
  sigset_t sStack_98;
  undefined4 local_18;

  local_18 = 0;
  local_9c.sa_handler = (__sighandler_t)&LAB_415b88d8_1;
  sigemptyset(&sStack_98);
  sigaction(0xb,(sigaction *)&local_9c,(sigaction *)0x0);
  sigaction(7,(sigaction *)&local_9c,(sigaction *)0x0);
  return;
}

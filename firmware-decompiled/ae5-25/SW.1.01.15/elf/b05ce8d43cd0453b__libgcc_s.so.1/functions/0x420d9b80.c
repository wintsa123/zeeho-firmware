// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：FUN_420d9b80
// 地址：0x420d9b80
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int FUN_420d9b80(void)

{
  int iVar1;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    return -1;
  }
  iVar1 = pthread_once((pthread_once_t *)0x420eb12c,(__init_routine *)&UNK_420d9b71);
  return iVar1;
}

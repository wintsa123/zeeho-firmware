// 功能：功能未能确认；可见对 pthread_self 的调用。
// 名称：FUN_414e1830
// 地址：0x414e1830
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1830(int param_1)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  *(pthread_t *)(*(int *)(param_1 + 4) + 0x5c) = pVar1;
  return;
}

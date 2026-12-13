// 功能：功能未能确认；可见对 pthread_condattr_init、QElapsedTimer::clockType 的调用。
// 名称：FUN_414e1f60
// 地址：0x414e1f60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1f60(pthread_cond_t *param_1,pthread_condattr_t param_2)

{
  int iVar1;
  undefined4 extraout_r3;
  pthread_cond_t *ppVar2;
  pthread_condattr_t pStack_14;

  ppVar2 = param_1;
  pStack_14.__size = param_2.__size;
  pthread_condattr_init(&pStack_14);
  iVar1 = QElapsedTimer::clockType();
  if (iVar1 == 1) {
    pthread_condattr_setclock(&pStack_14,1);
  }
  iVar1 = pthread_cond_init(param_1,&pStack_14);
  FUN_414e1ed8(iVar1,param_2.__align,"cv init",extraout_r3,ppVar2);
  pthread_condattr_destroy(&pStack_14);
  return;
}

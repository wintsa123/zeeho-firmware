// 功能：功能未能确认；可见对 __tls_get_addr、pthread_once 的调用。
// 名称：FUN_414e1570
// 地址：0x414e1570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1570(void *param_1)

{
  int iVar1;

  iVar1 = __tls_get_addr(&PTR_4178c034);
  *(void **)(iVar1 + 4) = param_1;
  pthread_once((pthread_once_t *)&DAT_4178d43c,(__init_routine *)&LAB_414e15ac_1);
  pthread_setspecific(DAT_4178d440,param_1);
  return;
}

// 功能：功能未能确认；可见对 __tls_get_addr、pthread_setspecific 的调用。
// 名称：FUN_414e1744
// 地址：0x414e1744
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1744(void)

{
  int iVar1;

  iVar1 = __tls_get_addr(&PTR_4178c034);
  *(undefined4 *)(iVar1 + 4) = 0;
  pthread_setspecific(DAT_4178d440,(void *)0x0);
  return;
}

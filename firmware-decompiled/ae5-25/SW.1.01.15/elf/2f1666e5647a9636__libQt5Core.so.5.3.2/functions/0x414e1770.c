// 功能：功能未能确认；可见对 __tls_get_addr、pthread_self 的调用。
// 名称：FUN_414e1770
// 地址：0x414e1770
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_414e1770(int param_1)

{
  int iVar1;
  void *pvVar2;
  pthread_t pVar3;
  void *pvVar4;

  iVar1 = __tls_get_addr(&PTR_4178c034);
  pvVar4 = *(void **)(iVar1 + 4);
  if ((pvVar4 == (void *)0x0) && (param_1 != 0)) {
    pvVar4 = operator_new(0x40);
    FUN_414dfa82(pvVar4,1);
    FUN_414e1570(pvVar4);
    pvVar2 = operator_new(8);
    FUN_414dfb68(pvVar2,pvVar4);
    *(void **)((int)pvVar4 + 0x20) = pvVar2;
    FUN_414dfc98(pvVar4);
    *(undefined1 *)((int)pvVar4 + 0x3e) = 1;
    pVar3 = pthread_self();
    *(pthread_t *)((int)pvVar4 + 0x24) = pVar3;
    if (QCoreApplicationPrivate::theMainThread == 0) {
      QCoreApplicationPrivate::theMainThread = *(int *)((int)pvVar4 + 0x20);
    }
  }
  return pvVar4;
}

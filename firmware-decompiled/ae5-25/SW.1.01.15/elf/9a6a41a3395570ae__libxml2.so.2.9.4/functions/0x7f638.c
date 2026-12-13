// 功能：功能未能确认；可见对 pthread_once、pthread_getspecific 的调用。
// 名称：xmlGetGlobalState
// 地址：0x7f638
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlGetGlobalState(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  code *pcVar3;

  pvVar1 = (void *)0x0;
  if (DAT_000f6780 != 0) {
    pthread_once(&DAT_000f7b60,FUN_0007f418 + 1);
    pvVar1 = pthread_getspecific(DAT_000f7b40);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = calloc(0x204,1);
      if (pvVar1 != (void *)0x0) {
        xmlInitializeGlobalState();
        pthread_setspecific(DAT_000f7b40,pvVar1);
        return pvVar1;
      }
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"xmlGetGlobalState: out of memory\n");
      pvVar1 = (void *)0x0;
    }
  }
  return pvVar1;
}

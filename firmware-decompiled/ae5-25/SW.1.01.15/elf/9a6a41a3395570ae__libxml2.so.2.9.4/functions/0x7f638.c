// 功能：实现 xmlGetGlobalState：查询、读取或获取所需数据；调用 pthread_once、pthread_getspecific、calloc、xmlInitializeGlobalState、pthread_setspecific，使用字符串 "xmlGetGlobalState: out of memory "，并访问全局量 DAT_000f6780，根据条件分支处理。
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

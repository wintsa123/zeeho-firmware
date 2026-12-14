// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __xmlGlobalInitMutexLock、xmlInitThreads、xmlInitGlobals、__xmlGenericError、initGenericErrorDefaultFunc，操作全局量 DAT_000f6ec8，根据条件分支处理。
// 名称：FUN_00037488
// 地址：0x37488
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00037488(void)

{
  undefined4 *puVar1;
  int *piVar2;

  __xmlGlobalInitMutexLock();
  if (DAT_000f6ec8 == 0) {
    xmlInitThreads();
    xmlInitGlobals();
    puVar1 = (undefined4 *)__xmlGenericError();
    if (((code *)*puVar1 == xmlGenericErrorDefaultFunc) ||
       (piVar2 = (int *)__xmlGenericError(), *piVar2 == 0)) {
      initGenericErrorDefaultFunc(0);
    }
    xmlInitMemory();
    xmlInitializeDict();
    xmlInitCharEncodingHandlers();
    xmlDefaultSAXHandlerInit();
    xmlRegisterDefaultInputCallbacks();
    xmlRegisterDefaultOutputCallbacks();
    htmlInitAutoClose();
    htmlDefaultSAXHandlerInit();
    xmlXPathInit();
    DAT_000f6ec8 = 1;
  }
  __xmlGlobalInitMutexUnlock();
  return;
}

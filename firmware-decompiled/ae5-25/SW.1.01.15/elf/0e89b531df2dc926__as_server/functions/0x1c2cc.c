// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0001c2cc
// 地址：0x1c2cc
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001c2cc(undefined4 param_1)

{
  undefined4 *__ptr;

  while (__ptr = (undefined4 *)FUN_0001c26c(param_1), __ptr != (undefined4 *)0x0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","clearMessage",
                 0x346,"drop message %d from 0x%x\n",__ptr[1],*__ptr);
    free(__ptr);
  }
  return;
}

// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：androidLogClearAllFilterRule
// 地址：0x1828a
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::androidLogClearAllFilterRule(AndroidLogFormat_t*) */

void __thiscall
splog::LogService::androidLogClearAllFilterRule(LogService *this,AndroidLogFormat_t *param_1)

{
  void *__ptr;
  void *pvVar1;

  __ptr = *(void **)(param_1 + 4);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((int)__ptr + 8);
    free(__ptr);
    __ptr = pvVar1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

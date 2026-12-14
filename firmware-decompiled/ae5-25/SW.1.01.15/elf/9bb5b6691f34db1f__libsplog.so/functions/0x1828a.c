// 功能：实现 androidLogClearAllFilterRule：清理、释放相关资源或注销对象；调用 splog::LogService::androidLogClearAllFilterRule、free，包含循环遍历，读写参数对象字段，返回处理结果。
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

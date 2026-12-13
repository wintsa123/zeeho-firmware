// 功能：功能未能确认；可见对 SystemStartupPrivate 的调用。
// 名称：cleanup
// 地址：0x16428
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QScopedPointerDeleter<SystemStartupPrivate>::cleanup(SystemStartupPrivate*) */

void QScopedPointerDeleter<SystemStartupPrivate>::cleanup(SystemStartupPrivate *param_1)

{
  if (param_1 != (SystemStartupPrivate *)0x0) {
    SystemStartupPrivate::~SystemStartupPrivate(param_1);
    operator_delete(param_1,0x10);
  }
  return;
}

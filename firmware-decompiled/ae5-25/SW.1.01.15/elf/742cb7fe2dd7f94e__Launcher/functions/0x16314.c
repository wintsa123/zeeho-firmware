// 功能：构造 QScopedPointer 对象。
// 名称：QScopedPointer
// 地址：0x16314
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QScopedPointer<SystemStartupPrivate, QScopedPointerDeleter<SystemStartupPrivate>
   >::QScopedPointer(SystemStartupPrivate*) */

QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> * __thiscall
QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::QScopedPointer
          (QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>> *this,
          SystemStartupPrivate *param_1)

{
  *(SystemStartupPrivate **)this = param_1;
  return this;
}

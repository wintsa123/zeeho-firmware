// 功能：功能未能确认；可见对 data 的调用。
// 名称：FUN_000162fc
// 地址：0x162fc
// 组件：Launcher
// 反编译器：Ghidra 12.2

undefined4
FUN_000162fc(QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>
             *param_1)

{
  undefined4 uVar1;

  uVar1 = QScopedPointer<SystemStartupPrivate,QScopedPointerDeleter<SystemStartupPrivate>>::data
                    (param_1);
  return uVar1;
}

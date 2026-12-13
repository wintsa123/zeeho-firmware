// 功能：功能未能确认；可见函数指针操作。
// 名称：cleanup
// 地址：0x567a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QScopedPointerDeleter<WifiControlPrivate>::cleanup(WifiControlPrivate*) */

void QScopedPointerDeleter<WifiControlPrivate>::cleanup(WifiControlPrivate *param_1)

{
  if (param_1 == (WifiControlPrivate *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000567aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x10))();
  return;
}

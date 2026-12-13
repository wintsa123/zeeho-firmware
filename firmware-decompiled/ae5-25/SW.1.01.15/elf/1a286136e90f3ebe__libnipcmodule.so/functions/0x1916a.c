// 功能：功能未能确认；函数体调用了 FUN_000189fe。
// 名称：deref
// 地址：0x1916a
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<IpcModule>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<IpcModule>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_000189fe();
  return;
}

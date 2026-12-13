// 功能：功能未能确认；函数体调用了 FUN_000174f0。
// 名称：deref
// 地址：0x17742
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<OTAModule>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<OTAModule>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_000174f0();
  return;
}

// 功能：功能未能确认；函数体调用了 FUN_00016a52。
// 名称：deref
// 地址：0x16bbc
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<spappframework::ModuleProperty>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_00016a52();
  return;
}

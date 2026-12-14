// 功能：QSharedPointer<IpcModule>::deref：对非空控制块调用公用的引用计数释放函数。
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

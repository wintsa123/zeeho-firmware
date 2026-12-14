// 功能：QSharedPointer<spappframework::ModuleProperty>::deref：对非空控制块调用公用的引用计数释放函数。
// 名称：deref
// 地址：0x18d7a
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ModuleProperty>::deref(QtSharedPointer::ExternalRefCountData*) */

void QSharedPointer<spappframework::ModuleProperty>::deref(ExternalRefCountData *param_1)

{
  if (param_1 == (ExternalRefCountData *)0x0) {
    return;
  }
  FUN_000189fe();
  return;
}

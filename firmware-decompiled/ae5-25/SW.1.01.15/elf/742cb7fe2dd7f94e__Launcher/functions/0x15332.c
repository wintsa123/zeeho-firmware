// 功能：功能未能确认；可见对 deref、QtSharedPointer::ExternalRefCountData::destroy 的调用。
// 名称：deref
// 地址：0x15332
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleManager>::deref(QtSharedPointer::ExternalRefCountData*)
    */

void QSharedPointer<spappframework::ImplicitRuleManager>::deref(ExternalRefCountData *param_1)

{
  char cVar1;
  void *extraout_r1;

  if (param_1 != (ExternalRefCountData *)0x0) {
    cVar1 = QBasicAtomicInteger<int>::deref((QBasicAtomicInteger<int> *)(param_1 + 4));
    if (cVar1 != '\x01') {
      QtSharedPointer::ExternalRefCountData::destroy(param_1);
    }
    cVar1 = QBasicAtomicInteger<int>::deref((QBasicAtomicInteger<int> *)param_1);
    if ((cVar1 != '\x01') && (param_1 != (ExternalRefCountData *)0x0)) {
      QtSharedPointer::ExternalRefCountData::~ExternalRefCountData(param_1);
      QtSharedPointer::ExternalRefCountData::operator_delete(param_1,extraout_r1);
    }
  }
  return;
}

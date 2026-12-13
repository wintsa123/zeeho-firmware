// 功能：功能未能确认；可见对 BT936Module::BT936Module、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：initial
// 地址：0x1716c
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Plugin::initial() */

undefined4 BT936Plugin::initial(void)

{
  int in_r0;
  BT936Module *this;
  undefined4 uVar1;
  undefined4 uVar2;
  BT936Module *local_18;
  QObject *local_14;

  if (*(int *)(in_r0 + 0x10) == 0) {
    this = operator_new(0x28);
    BT936Module::BT936Module(this);
    local_18 = this;
    local_14 = operator_new(0x10);
    *(BT936Module **)(local_14 + 0xc) = this;
    *(code **)(local_14 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<BT936Module,QtSharedPointer::NormalDeleter>::deleter;
    *(undefined4 *)local_14 = 1;
    *(undefined4 *)(local_14 + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(local_14,SUB41(this,0));
    uVar1 = *(undefined4 *)(in_r0 + 0x14);
    *(QObject **)(in_r0 + 0x14) = local_14;
    uVar2 = *(undefined4 *)(in_r0 + 0x10);
    *(BT936Module **)(in_r0 + 0x10) = local_18;
    local_18 = (BT936Module *)uVar2;
    local_14 = (QObject *)uVar1;
    QSharedPointer<BT936Module>::~QSharedPointer((QSharedPointer<BT936Module> *)&local_18);
    BT936Module::initial(*(BT936Module **)(in_r0 + 0x10));
  }
  return 0;
}

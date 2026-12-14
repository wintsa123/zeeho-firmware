// 功能：CfEasyConnectProperty::getDependModules：构造只含 "easyconnect" 的 QStringList，包装为带自定义 deleter 的 QSharedPointer 并通过返回值返回。
// 名称：getDependModules
// 地址：0x49520
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectProperty::getDependModules() const */

void CfEasyConnectProperty::getDependModules(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  QList<QString> *this;
  QString aQStack_14 [4];

  puVar1 = operator_new(4);
  *puVar1 = &QListData::shared_null;
  *in_r0 = puVar1;
  puVar2 = operator_new(0x10);
  puVar2[3] = puVar1;
  in_r0[1] = puVar2;
  this = (QList<QString> *)*in_r0;
  puVar2[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>::deleter
  ;
  *puVar2 = 1;
  puVar2[1] = 1;
  QString::QString(aQStack_14,"easyconnect");
  QList<QString>::append(this,aQStack_14);
  QString::~QString(aQStack_14);
  return;
}

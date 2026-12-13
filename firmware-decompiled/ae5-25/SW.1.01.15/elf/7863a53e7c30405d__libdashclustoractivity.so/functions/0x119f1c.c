// 功能：configListItem：执行赋值操作。
// 名称：operator=
// 地址：0x119f1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* configListItem::TEMPNAMEPLACEHOLDERVALUE(configListItem const&) */

configListItem * __thiscall configListItem::operator=(configListItem *this,configListItem *param_1)

{
  configListItem *pcVar1;
  undefined4 uVar2;
  configListItem *local_18;
  configListItem *local_14 [2];

  *(undefined4 *)this = *(undefined4 *)param_1;
  local_18 = this;
  local_14[0] = param_1;
  QString::operator=((QString *)(this + 4),(QString *)(param_1 + 4));
  QString::operator=((QString *)(this + 8),(QString *)(param_1 + 8));
  QString::operator=((QString *)(this + 0xc),(QString *)(param_1 + 0xc));
  QString::operator=((QString *)(this + 0x10),(QString *)(param_1 + 0x10));
  QString::operator=((QString *)(this + 0x14),(QString *)(param_1 + 0x14));
  QString::operator=((QString *)(this + 0x18),(QString *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  this[0x20] = param_1[0x20];
  local_18 = *(configListItem **)(param_1 + 0x24);
  local_14[0] = *(configListItem **)(param_1 + 0x28);
  if (local_14[0] != (configListItem *)0x0) {
    FUN_00119c1c(local_14);
  }
  pcVar1 = *(configListItem **)(this + 0x28);
  *(configListItem **)(this + 0x28) = local_14[0];
  uVar2 = *(undefined4 *)(this + 0x24);
  *(configListItem **)(this + 0x24) = local_18;
  local_18 = (configListItem *)uVar2;
  local_14[0] = pcVar1;
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  return this;
}

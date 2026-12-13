// 功能：功能未能确认；可见对 QDBusArgument::beginArray、QDBusArgument::atEnd 的调用。
// 名称：FUN_0003eb04
// 地址：0x3eb04
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003eb04(QDBusArgument *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  QDBusArgument::beginArray(param_1);
  local_1c = (uint *)*param_2;
  *param_2 = (uint)&QListData::shared_null;
  FUN_0003e2fc(&local_1c);
  while (iVar1 = QDBusArgument::atEnd(param_1), iVar1 == 0) {
    QDBusArgument::operator>>(param_1,(uint *)&local_1c);
    puVar2 = local_1c;
    if (*(uint *)*param_2 < 2) {
      puVar3 = (uint *)QListData::append();
      *puVar3 = (uint)puVar2;
    }
    else {
      puVar2 = (uint *)FUN_0003ea8c(param_2,0x7fffffff,1);
      *puVar2 = (uint)local_1c;
    }
  }
  QDBusArgument::endArray(param_1);
  return;
}

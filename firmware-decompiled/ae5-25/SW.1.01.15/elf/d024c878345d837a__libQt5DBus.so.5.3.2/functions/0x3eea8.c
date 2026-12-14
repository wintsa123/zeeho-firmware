// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginArray、FUN_0003de4a、QDBusArgument::atEnd、QListData::append、FUN_0003ee30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003eea8
// 地址：0x3eea8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003eea8(QDBusArgument *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_24;
  undefined4 uStack_20;

  local_24 = param_2;
  uStack_20 = param_3;
  QDBusArgument::beginArray(param_1);
  local_24 = (undefined4 *)*param_2;
  *param_2 = &QListData::shared_null;
  FUN_0003de4a((QDBusObjectPath *)&local_24);
  while (iVar1 = QDBusArgument::atEnd(param_1), iVar1 == 0) {
    local_24 = &QArrayData::shared_null;
    QDBusArgument::operator>>(param_1,(QDBusObjectPath *)&local_24);
    if (*(uint *)*param_2 < 2) {
      puVar2 = (undefined4 *)QListData::append();
    }
    else {
      puVar2 = (undefined4 *)FUN_0003ee30(param_2,0x7fffffff,1);
    }
    puVar3 = operator_new(4);
    *puVar3 = local_24;
    FUN_00022ea8();
    *puVar2 = puVar3;
    FUN_00022f08((QDBusObjectPath *)&local_24);
  }
  QDBusArgument::endArray(param_1);
  return;
}

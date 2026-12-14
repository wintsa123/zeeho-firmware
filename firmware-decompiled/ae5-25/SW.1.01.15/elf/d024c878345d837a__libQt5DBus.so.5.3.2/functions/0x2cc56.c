// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::QDBusMessage、dbus_message_get_type、dbus_message_get_path、FUN_00024890、FUN_00022f08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002cc56
// 地址：0x2cc56
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_0002cc56(QDBusMessage *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  QVariant aQStack_78 [20];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [56];
  undefined4 local_1c;

  QDBusMessage::QDBusMessage(param_1);
  if (param_2 != 0) {
    iVar2 = *(int *)param_1;
    uVar1 = dbus_message_get_type(param_2);
    iVar3 = *(int *)param_1;
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
    uVar1 = dbus_message_get_path(param_2);
    FUN_00024890(&local_64,uVar1,0xffffffff);
    uVar1 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(iVar3 + 8) = local_64;
    local_64 = uVar1;
    FUN_00022f08(&local_64);
    iVar2 = *(int *)param_1;
    uVar1 = dbus_message_get_interface(param_2);
    FUN_00024890(&local_64,uVar1,0xffffffff);
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0xc) = local_64;
    local_64 = uVar1;
    FUN_00022f08(&local_64);
    iVar2 = *(int *)param_1;
    if (*(int *)(iVar2 + 0x24) == 3) {
      uVar1 = dbus_message_get_error_name();
    }
    else {
      uVar1 = dbus_message_get_member(param_2);
    }
    FUN_00024890(&local_64,uVar1,0xffffffff);
    uVar1 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(iVar2 + 0x10) = local_64;
    local_64 = uVar1;
    FUN_00022f08(&local_64);
    iVar2 = *(int *)param_1;
    uVar1 = dbus_message_get_sender(param_2);
    FUN_00024890(&local_64,uVar1,0xffffffff);
    uVar1 = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 4) = local_64;
    local_64 = uVar1;
    FUN_00022f08(&local_64);
    iVar2 = *(int *)param_1;
    uVar1 = dbus_message_get_signature(param_2);
    FUN_00024890(&local_64,uVar1,0xffffffff);
    uVar1 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x18) = local_64;
    local_64 = uVar1;
    FUN_00022f08(&local_64);
    iVar2 = *(int *)param_1;
    uVar1 = dbus_message_ref(param_2);
    *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    local_64 = 0;
    uStack_60 = 1;
    local_1c = 0;
    local_58 = 1;
    local_5c = param_3;
    local_64 = dbus_message_ref(param_2);
    iVar2 = dbus_message_iter_init(local_64,auStack_54);
    if (iVar2 != 0) {
      while (iVar2 = FUN_00038300(&local_64), iVar2 == 0) {
        FUN_000395be(aQStack_78,&local_64);
        QDBusMessage::operator<<(param_1,aQStack_78);
        QVariant::~QVariant(aQStack_78);
      }
    }
    FUN_0003819c(&local_64);
  }
  return param_1;
}

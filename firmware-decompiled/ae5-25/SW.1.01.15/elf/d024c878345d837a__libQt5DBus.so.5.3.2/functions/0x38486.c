// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_get_arg_type、QDBusUtil::isValidBasicType、dbus_message_iter_get_basic、dbus_message_iter_next、dbus_message_iter_append_basic，操作全局量 LAB_0003855a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038486
// 地址：0x38486
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00038486(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *local_8c;
  undefined4 local_88;
  undefined4 *local_84;
  undefined1 auStack_80 [92];

  iVar6 = param_2 + 0x10;
  iVar2 = dbus_message_iter_get_arg_type(iVar6);
  iVar3 = QDBusUtil::isValidBasicType(iVar2);
  if (iVar3 != 0) {
    dbus_message_iter_get_basic(iVar6,auStack_80);
    dbus_message_iter_next(iVar6);
    dbus_message_iter_append_basic(param_1 + 0x10,iVar2,auStack_80);
    return iVar3;
  }
  if (iVar2 == 0x61) {
    iVar3 = dbus_message_iter_get_element_type(iVar6);
    iVar4 = QDBusUtil::isValidFixedType(iVar3);
    if ((iVar4 != 0) && (iVar3 != 0x68)) {
      dbus_message_iter_recurse(iVar6,auStack_80);
      dbus_message_iter_next(iVar6);
      dbus_message_iter_get_fixed_array(auStack_80,&local_84,&local_88);
      local_8c._0_2_ = (ushort)(byte)iVar3;
      dbus_message_iter_open_container(param_1 + 0x10,0x61,&local_8c,auStack_80);
      dbus_message_iter_append_fixed_array(auStack_80,iVar3,&local_84,local_88);
      dbus_message_iter_close_container(param_1 + 0x10,auStack_80);
      return iVar4;
    }
  }
  pvVar5 = (void *)FUN_00038328(param_2);
  FUN_00039d74(auStack_80,*(undefined4 *)(param_1 + 8));
  local_8c = &QArrayData::shared_null;
  if ((iVar2 == 0x76) || (iVar2 == 0x61)) {
    FUN_00039df8(&local_88,pvVar5);
    QString::toLatin1_helper_inplace((QString *)&local_84);
    puVar1 = local_84;
    local_84 = local_8c;
    local_8c = puVar1;
    FUN_00022f3c((QString *)&local_84);
    FUN_00022f08(&local_88);
    if (local_8c[1] != 0) {
      iVar3 = (int)local_8c + local_8c[3];
      goto LAB_0003855a;
    }
  }
  iVar3 = 0;
LAB_0003855a:
  FUN_000380e8(param_1,auStack_80,iVar2,iVar3);
  do {
    iVar2 = FUN_00038300(pvVar5);
    if (iVar2 != 0) break;
    iVar3 = FUN_00038486(auStack_80,pvVar5);
    iVar2 = 0;
  } while (iVar3 != 0);
  if (pvVar5 != (void *)0x0) {
    FUN_00038064(pvVar5);
    operator_delete(pvVar5);
  }
  FUN_00022f3c(&local_8c);
  FUN_00038400(auStack_80);
  return iVar2;
}

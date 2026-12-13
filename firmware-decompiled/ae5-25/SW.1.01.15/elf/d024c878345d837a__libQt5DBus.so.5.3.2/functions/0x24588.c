// 功能：构造 QDBusError 对象。
// 名称：QDBusError
// 地址：0x24588
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusError::QDBusError(DBusError const*) */

QDBusError * __thiscall QDBusError::QDBusError(QDBusError *this,DBusError *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  DBusError *pDVar4;
  DBusError *local_14;

  *(undefined4 *)this = 0;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  if ((param_1 != (DBusError *)0x0) &&
     (local_14 = param_1, iVar1 = dbus_error_is_set(param_1), iVar1 != 0)) {
    uVar2 = FUN_00024534(*(undefined4 *)param_1);
    uVar3 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)this = uVar2;
    FUN_00024890(&local_14,uVar3,0xffffffff);
    pDVar4 = *(DBusError **)(this + 4);
    *(DBusError **)(this + 4) = local_14;
    local_14 = pDVar4;
    FUN_00022f08(&local_14);
    FUN_00024890(&local_14,*(undefined4 *)param_1,0xffffffff);
    pDVar4 = *(DBusError **)(this + 8);
    *(DBusError **)(this + 8) = local_14;
    local_14 = pDVar4;
    FUN_00022f08(&local_14);
  }
  return this;
}

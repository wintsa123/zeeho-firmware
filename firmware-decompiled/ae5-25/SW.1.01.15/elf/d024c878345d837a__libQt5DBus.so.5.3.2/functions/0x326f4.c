// 功能：QDBusIntrospection：解析 Interface。
// 名称：parseInterface
// 地址：0x326f4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusIntrospection::parseInterface(QString const&) */

QString * QDBusIntrospection::parseInterface(QString *param_1)

{
  QString *in_r1;
  int iVar1;
  QString *local_1c [2];

  local_1c[0] = in_r1;
  parseInterfaces((QDBusIntrospection *)local_1c,in_r1);
  if (*(int *)(local_1c[0] + 4) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)param_1 = 0;
    *(undefined4 **)(param_1 + 4) = &QArrayData::shared_null;
    *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
    *(undefined4 **)(param_1 + 0xc) = &QMapDataBase::shared_null;
    *(undefined4 **)(param_1 + 0x10) = &QMapDataBase::shared_null;
    *(undefined4 **)(param_1 + 0x14) = &QMapDataBase::shared_null;
    *(undefined4 **)(param_1 + 0x18) = &QMapDataBase::shared_null;
  }
  else {
    if (*(int *)(local_1c[0] + 0xc) == 0) {
      local_1c[0] = local_1c[0] + 8;
    }
    else {
      local_1c[0] = *(QString **)(local_1c[0] + 0x14);
    }
    iVar1 = *(int *)(local_1c[0] + 0x10);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 4);
    FUN_00022ea8();
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar1 + 8);
    FUN_00022ea8();
    FUN_00030ffe(param_1 + 0xc,iVar1 + 0xc);
    FUN_000328e8(param_1 + 0x10,iVar1 + 0x10);
    FUN_0003292e(param_1 + 0x14,iVar1 + 0x14);
    FUN_00032856(param_1 + 0x18,iVar1 + 0x18);
  }
  FUN_0003289c((QDBusIntrospection *)local_1c);
  return param_1;
}

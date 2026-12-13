// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_418c5334
// 地址：0x418c5334
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_418c5334(QString *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  FUN_41873a58(&local_30);
  local_2c = local_30 + 0x10 + *(int *)(local_30 + 8) * 4;
  FUN_418c8296(&local_28,param_2 + 4);
  local_24 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4);
  while( true ) {
    if (local_2c == local_30 + 0x10 + *(int *)(local_30 + 0xc) * 4) break;
    local_2c = local_2c + 4;
    QString::append(param_1);
    if (local_24 != (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4)) {
      puVar2 = (undefined4 *)*local_24;
      iVar1 = *(int *)*puVar2;
      if (*(undefined4 **)(param_2 + 0x14) == puVar2) {
        local_24 = local_24 + 1;
        (**(code **)(iVar1 + 0x14))(auStack_34);
      }
      else {
        local_24 = local_24 + 1;
        (**(code **)(iVar1 + 0x18))(auStack_34,(int *)*puVar2,param_2 + 0x20,puVar2[1]);
      }
      QString::append(param_1);
      FUN_4186e0ca(auStack_34);
    }
  }
  FUN_418c81ca(&local_28);
  FUN_41873d40(&local_30);
  return param_1;
}

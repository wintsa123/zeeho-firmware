// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 dbus_message_iter_recurse、dbus_message_iter_next、FUN_00038300、FUN_00039e1c、FUN_00022ea8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000394a8
// 地址：0x394a8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000394a8(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [56];
  undefined4 local_1c;

  local_1c = 0;
  *param_1 = &QListData::shared_null;
  local_5c = *(undefined4 *)(param_2 + 8);
  local_64 = 0;
  uStack_60 = 1;
  local_58 = 1;
  dbus_message_iter_recurse(param_2 + 0x10,auStack_54);
  dbus_message_iter_next(param_2 + 0x10);
  while (iVar2 = FUN_00038300(&local_64), iVar2 == 0) {
    FUN_00039e1c(&local_68,&local_64);
    uVar1 = local_68;
    if (*(uint *)*param_1 < 2) {
      FUN_00022ea8(local_68);
      puVar3 = (undefined4 *)QListData::append();
      *puVar3 = uVar1;
    }
    else {
      puVar3 = (undefined4 *)FUN_0002b15e(param_1,0x7fffffff,1);
      *puVar3 = local_68;
      FUN_00022ea8(local_68);
    }
    FUN_00022f08(&local_68);
  }
  FUN_00038064(&local_64);
  return param_1;
}

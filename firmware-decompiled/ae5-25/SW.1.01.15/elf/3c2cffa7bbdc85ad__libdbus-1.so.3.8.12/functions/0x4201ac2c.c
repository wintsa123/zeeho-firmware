// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42026034、FUN_4202c6b8、dbus_message_get_reply_serial、FUN_4202c658、FUN_420193dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201ac2c
// 地址：0x4201ac2c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201ac2c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = FUN_42026034(param_2);
  iVar2 = FUN_4202c6b8(param_1 + 0x1c);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar2 + 8);
    iVar3 = dbus_message_get_reply_serial(iVar5);
    if (iVar1 == iVar3) break;
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 == *(int *)(param_1 + 0x1c)) {
      return 0;
    }
  }
  FUN_4202c658(param_1 + 0x1c,iVar2);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  if (iVar5 == 0) {
    return 0;
  }
  FUN_420193dc(param_1,param_2,iVar5);
  dbus_message_unref(iVar5);
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  uVar4 = FUN_42019408(param_1);
  FUN_4201a944(param_1,uVar4);
  dbus_pending_call_unref(param_2);
  return 1;
}

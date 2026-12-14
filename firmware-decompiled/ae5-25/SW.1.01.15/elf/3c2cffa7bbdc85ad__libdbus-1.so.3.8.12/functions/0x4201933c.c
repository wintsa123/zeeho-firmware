// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c598、dbus_message_get_reply_serial、FUN_4202bba4、FUN_42026014、FUN_42026030，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4201933c
// 地址：0x4201933c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201933c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_4202c598(param_1 + 0x1c);
  iVar1 = dbus_message_get_reply_serial(*(undefined4 *)(param_2 + 8));
  if ((iVar1 != 0) && (iVar1 = FUN_4202bba4(*(undefined4 *)(param_1 + 0x50),iVar1), iVar1 != 0)) {
    iVar2 = FUN_42026014();
    if (iVar2 != 0) {
      uVar3 = FUN_42026030(iVar1);
      FUN_42019330(param_1,uVar3);
    }
    FUN_42026020(iVar1,0);
  }
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  if (*(code **)(param_1 + 0x5c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x42019360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60));
  return;
}

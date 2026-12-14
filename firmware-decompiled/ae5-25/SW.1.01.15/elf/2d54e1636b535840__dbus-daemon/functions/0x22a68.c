// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0003059c、FUN_00031dec、FUN_0002cfcc、FUN_0002f9f0，使用字符串 "dbus_connection_add_filter"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00022a68
// 地址：0x22a68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00022a68(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_add_filter","connection != NULL","dbus-connection.c",
                 0x158e);
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_add_filter","function != NULL","dbus-connection.c",
                   0x158f);
      return 0;
    }
    iVar1 = FUN_0003059c(0x10);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      FUN_00031dec();
      FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      iVar2 = FUN_0002f9f0(param_1 + 0x40,iVar1);
      if (iVar2 == 0) {
        FUN_0001f858(iVar1);
        FUN_0001f900(param_1);
        return 0;
      }
      *(int *)(iVar1 + 4) = param_2;
      *(undefined4 *)(iVar1 + 8) = param_3;
      uVar3 = 1;
      *(undefined4 *)(iVar1 + 0xc) = param_4;
      FUN_0001f900(param_1);
    }
  }
  return uVar3;
}

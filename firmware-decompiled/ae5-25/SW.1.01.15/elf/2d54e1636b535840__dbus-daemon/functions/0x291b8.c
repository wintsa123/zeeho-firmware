// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002915c、FUN_000261d8、FUN_0003bcdc、FUN_000285d4，使用字符串 "dbus_message_new_method_return"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000291b8
// 地址：0x291b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000291b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_new_method_return","method_call != NULL",
                 "dbus-message.c",0x562);
  }
  else {
    uVar1 = FUN_0002915c();
    iVar2 = FUN_000261d8();
    if (iVar2 != 0) {
      iVar3 = FUN_0003bcdc(iVar2 + 4,0x6c,2,uVar1,0,0,0,0);
      if (iVar3 != 0) {
        FUN_000285d4(iVar2,1);
        uVar1 = FUN_000268b0(param_1);
        iVar3 = FUN_00026900(iVar2,uVar1);
        if (iVar3 != 0) {
          return iVar2;
        }
      }
      FUN_00026440(iVar2);
      return 0;
    }
  }
  return 0;
}

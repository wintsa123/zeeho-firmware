// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_000312dc、FUN_000309b0、FUN_00030c6c，使用字符串 "Invalid hex encoding"，并访问全局量 DAT_00047654，根据条件分支处理。
// 名称：FUN_00038808
// 地址：0x38808
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00038808(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int local_2c;
  undefined1 auStack_28 [20];

  iVar1 = FUN_0003096c(auStack_28);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_000312dc(param_2,0,&local_2c,auStack_28,0);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != local_2c) {
      FUN_000309b0(auStack_28);
      iVar1 = FUN_00030c6c(param_1 + 0x18,&DAT_00047654,"Invalid hex encoding");
      return iVar1 != 0;
    }
    iVar1 = (*param_3)(param_1,auStack_28);
    if (iVar1 != 0) {
      FUN_000309b0(auStack_28);
      return true;
    }
  }
  FUN_000309b0(auStack_28);
  return false;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000245f0、FUN_00024b2c，根据条件分支处理。
// 名称：FUN_00024e88
// 地址：0x24e88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024e88(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                 undefined4 param_5)

{
  int iVar1;
  int local_1c;

  iVar1 = 0;
  if (param_3 != (undefined4 *)0x0) {
    local_1c = param_4;
    FUN_000245f0(*param_3,&local_1c);
    iVar1 = local_1c - param_4;
  }
  FUN_00024b2c(param_1,param_2,param_3,param_4,iVar1,param_5,0);
  return;
}

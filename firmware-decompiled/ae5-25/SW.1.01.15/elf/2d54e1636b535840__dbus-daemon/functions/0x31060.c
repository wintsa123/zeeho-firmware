// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000307cc、FUN_00030e10、FUN_00030d00，根据条件分支处理，返回处理结果。
// 名称：FUN_00031060
// 地址：0x31060
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00031060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  thunk_FUN_000307cc(param_2);
  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_00030e10(param_1,0,&local_18,&local_14);
  if ((iVar1 == 0 && local_18 == 0) ||
     (iVar1 = FUN_00030d00(param_1,0,local_14 + local_18,param_2,0), iVar1 == 0)) {
    return false;
  }
  iVar1 = thunk_FUN_000307cc(param_2,local_18);
  return iVar1 != 0;
}

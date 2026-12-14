// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_4202d33c、FUN_4202d980、FUN_4202d870，根据条件分支处理，返回处理结果。
// 名称：FUN_4202dbd0
// 地址：0x4202dbd0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202dbd0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  thunk_FUN_4202d33c(param_2);
  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_4202d980(param_1,0,&local_18,&local_14);
  if ((iVar1 == 0 && local_18 == 0) ||
     (iVar1 = FUN_4202d870(param_1,0,local_14 + local_18,param_2,0), iVar1 == 0)) {
    return false;
  }
  iVar1 = thunk_FUN_4202d33c(param_2,local_18);
  return iVar1 != 0;
}

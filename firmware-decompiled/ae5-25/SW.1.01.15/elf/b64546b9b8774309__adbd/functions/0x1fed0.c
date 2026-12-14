// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e、FUN_000295ac、FUN_0004039e，使用字符串 "err.c"，并访问全局量 DAT_000e3588，根据条件分支处理。
// 名称：FUN_0001fed0
// 地址：0x1fed0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fed0(undefined4 param_1)

{
  int local_10;
  undefined4 local_c;

  FUN_0001f90e();
  local_10 = (**(code **)(DAT_000e3588 + 0x14))(1);
  if (local_10 == 0) {
    local_c = 0;
  }
  else {
    FUN_000295ac(9,1,"err.c",0x201);
    local_c = FUN_0004039e(local_10,param_1);
    FUN_000295ac(10,1,"err.c",0x203);
    (**(code **)(DAT_000e3588 + 0x18))(&local_10);
  }
  return local_c;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e、FUN_000295ac、FUN_000404fc，使用字符串 "err.c"，并访问全局量 DAT_000e3588，根据条件分支处理。
// 名称：FUN_0001fe54
// 地址：0x1fe54
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fe54(undefined4 param_1)

{
  int local_10;
  undefined4 local_c;

  FUN_0001f90e();
  local_10 = (**(code **)(DAT_000e3588 + 0x14))(0);
  if (local_10 == 0) {
    local_c = 0;
  }
  else {
    FUN_000295ac(5,1,"err.c",0x1ef);
    local_c = FUN_000404fc(local_10,param_1);
    FUN_000295ac(6,1,"err.c",0x1f1);
    (**(code **)(DAT_000e3588 + 0x18))(&local_10);
  }
  return local_c;
}

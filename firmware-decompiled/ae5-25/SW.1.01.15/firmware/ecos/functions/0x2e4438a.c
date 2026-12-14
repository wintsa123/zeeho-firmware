// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36658、FUN_ram_02e35b62、FUN_ram_02e3667a、FUN_ram_02e3c8dc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e4438a
// 地址：0x2e4438a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4438a(undefined4 param_1)

{
  int iVar1;
  int local_14;

  local_14 = 0;
  FUN_ram_02e36658(1,1);
  FUN_ram_02e35b62(param_1);
  iVar1 = FUN_ram_02e3667a(1);
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e3c8dc(&local_14,1);
    if (iVar1 != 0) {
      return 1;
    }
    if (local_14 != 0) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_ram_02e3667a(1);
    if (iVar1 != 2) {
      return 0;
    }
  }
  FUN_ram_02e36658(1,0);
  return 0;
}

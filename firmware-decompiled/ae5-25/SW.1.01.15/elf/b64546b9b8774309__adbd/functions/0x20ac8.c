// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e，操作全局量 DAT_000e3588，根据条件分支处理，返回处理结果。
// 名称：FUN_00020ac8
// 地址：0x20ac8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020ac8(uint param_1)

{
  undefined4 uVar1;
  uint local_1c [2];
  uint local_14;
  uint local_10;
  int local_c;

  local_c = 0;
  FUN_0001f90e();
  local_10 = param_1 >> 0x18;
  local_14 = param_1 & 0xfff;
  local_1c[0] = local_14 | local_10 << 0x18;
  local_c = (**(code **)(DAT_000e3588 + 8))(local_1c);
  if (local_c == 0) {
    local_1c[0] = local_14 & 0xfff;
    local_c = (**(code **)(DAT_000e3588 + 8))(local_1c);
  }
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 4);
  }
  return uVar1;
}

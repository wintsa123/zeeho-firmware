// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e，操作全局量 DAT_000e3588，根据条件分支处理，返回处理结果。
// 名称：FUN_00020a28
// 地址：0x20a28
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020a28(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [3];
  uint local_c;

  FUN_0001f90e();
  local_c = param_1 >> 0x18;
  local_18[0] = local_c << 0x18;
  iVar1 = (**(code **)(DAT_000e3588 + 8))(local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}

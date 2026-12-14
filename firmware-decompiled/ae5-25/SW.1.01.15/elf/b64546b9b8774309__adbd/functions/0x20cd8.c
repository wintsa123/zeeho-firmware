// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e，操作全局量 DAT_000e3588，返回处理结果，反编译提示：通过 DAT_000e3588 + 0x28 处的函数指针间接调用。
// 名称：FUN_00020cd8
// 地址：0x20cd8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00020cd8(void)

{
  undefined4 uVar1;

  FUN_0001f90e();
  uVar1 = (**(code **)(DAT_000e3588 + 0x28))();
  return uVar1;
}

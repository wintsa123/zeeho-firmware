// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db4ca4，读写参数对象字段。
// 名称：FUN_ram_02d1dc3c
// 地址：0x2d1dc3c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1dc3c(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db4ca4(*(undefined4 *)(param_1 + 8),param_1 + 0x18);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

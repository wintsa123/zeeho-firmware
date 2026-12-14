// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db35b4，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1e5e8
// 地址：0x2d1e5e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1e5e8(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db35b4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}

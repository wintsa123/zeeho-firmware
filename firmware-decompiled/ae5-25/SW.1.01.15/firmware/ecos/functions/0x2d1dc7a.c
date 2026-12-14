// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d19e24、FUN_ram_02db4d5c、FUN_ram_02d1a142，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d1dc7a
// 地址：0x2d1dc7a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1dc7a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_ram_02d19e24(*(undefined4 *)(param_1 + 0x14));
  uVar2 = FUN_ram_02db4d5c(*(undefined4 *)(param_1 + 8),uVar1);
  *(undefined4 *)(param_1 + 4) = uVar2;
  FUN_ram_02d1a142(uVar1,0x3140);
  return *(undefined4 *)(param_1 + 4);
}

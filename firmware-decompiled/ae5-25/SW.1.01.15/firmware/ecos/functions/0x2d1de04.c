// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db46a6，读写参数对象字段。
// 名称：FUN_ram_02d1de04
// 地址：0x2d1de04
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1de04(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02db46a6(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}

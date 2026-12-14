// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec9ba，读写参数对象字段。
// 名称：FUN_ram_02deca88
// 地址：0x2deca88
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deca88(int param_1)

{
  FUN_ram_02dec9ba();
  *(undefined4 *)(*(int *)(param_1 + 0x290) + 0xb0) = 8;
  return;
}

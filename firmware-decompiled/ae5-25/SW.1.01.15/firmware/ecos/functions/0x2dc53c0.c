// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d828d6、FUN_ram_02dc52e0、FUN_ram_02d7d1c2，读写参数对象字段。
// 名称：FUN_ram_02dc53c0
// 地址：0x2dc53c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc53c0(int param_1)

{
  undefined1 auStack_138 [296];

  FUN_ram_02d828d6(auStack_138);
  FUN_ram_02dc52e0(param_1,auStack_138);
  FUN_ram_02d7d1c2(*(undefined4 *)(param_1 + 0x44),auStack_138);
  return;
}

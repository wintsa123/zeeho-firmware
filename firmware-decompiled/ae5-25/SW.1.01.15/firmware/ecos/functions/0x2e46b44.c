// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02eb5b5c，根据条件分支处理，使用常量 0xffffffef。
// 名称：FUN_ram_02e46b44
// 地址：0x2e46b44
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46b44(uint param_1)

{
  if (param_1 < 4) {
    *(uint *)(*(int *)(&DAT_ram_02eb5b5c + param_1 * 4) + 0x1c) =
         *(uint *)(*(int *)(&DAT_ram_02eb5b5c + param_1 * 4) + 0x1c) & 0xffffffef;
  }
  return;
}

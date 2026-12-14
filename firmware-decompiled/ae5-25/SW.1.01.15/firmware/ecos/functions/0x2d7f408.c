// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x30c。
// 名称：FUN_ram_02d7f408
// 地址：0x2d7f408
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7f408(int param_1)

{
  if ((param_1 != 0) && (param_1 != -1)) {
    *(undefined4 *)(param_1 + 0x30c) = 0;
  }
  return;
}

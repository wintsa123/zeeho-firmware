// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3cc、0x3d0、0x3d4。
// 名称：FUN_ram_02da16d4
// 地址：0x2da16d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da16d4(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3cc) = 0;
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    *(undefined2 *)(param_1 + 0x3d4) = 0;
  }
  return;
}

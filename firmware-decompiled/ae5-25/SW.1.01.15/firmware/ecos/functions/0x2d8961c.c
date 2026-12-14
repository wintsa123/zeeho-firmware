// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8961c
// 地址：0x2d8961c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d8961c(int param_1,int param_2)

{
  return *(undefined1 *)(param_2 + *(int *)(*(int *)(param_1 + 0xbc) + 0xc) + 0x58);
}

// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_41b1d8d4
// 地址：0x41b1d8d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b1d8d4(int param_1,int param_2)

{
  return -((int)((*(byte *)(*(int *)(param_1 + 0x10) + param_2) ^ 2) << 0x1e) >> 0x1f) *
         (*(int *)(*(int *)(param_1 + 8) + param_2 * 4) +
         (*(uint *)(*(int *)(param_1 + 0xc) + param_2 * 4) >> 8));
}

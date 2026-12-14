// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0008608c
// 地址：0x8608c
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_0008608c(int param_1,byte *param_2)

{
  byte *local_10;

  local_10 = param_2;
  while (((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x10) != 0 &&
         ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 8) == 0))) {
    local_10 = local_10 + 1;
  }
  return local_10;
}

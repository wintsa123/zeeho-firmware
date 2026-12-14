// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x307。
// 名称：FUN_000860d8
// 地址：0x860d8
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_000860d8(int param_1,byte *param_2)

{
  byte *local_10;

  local_10 = param_2;
  while( true ) {
    while ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x20) != 0) {
      if ((*(ushort *)((uint)local_10[1] * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
        local_10 = local_10 + 2;
      }
      else {
        local_10 = local_10 + 1;
      }
    }
    if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x307) == 0) break;
    local_10 = local_10 + 1;
  }
  return local_10;
}

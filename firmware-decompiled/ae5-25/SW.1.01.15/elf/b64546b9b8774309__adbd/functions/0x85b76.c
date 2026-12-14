// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000861e6、FUN_00086150，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085b76
// 地址：0x85b76
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00085b76(int param_1,byte *param_2)

{
  byte *local_10;

  local_10 = param_2;
  while( true ) {
    if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x800) != 0) {
      *local_10 = 0;
      return;
    }
    if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x10) == 0) break;
    local_10 = local_10 + 1;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x80) != 0) {
            *local_10 = 0;
            return;
          }
          if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x400) == 0) break;
          local_10 = (byte *)FUN_000861e6(param_1,local_10);
        }
        if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x40) == 0) break;
        local_10 = (byte *)FUN_00086150(param_1,local_10);
      }
      if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 0x20) == 0) break;
      if ((*(ushort *)((uint)local_10[1] * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
        local_10 = local_10 + 2;
      }
      else {
        local_10 = local_10 + 1;
      }
    }
    if ((*(ushort *)((uint)*local_10 * 2 + *(int *)(param_1 + 4)) & 8) != 0) break;
    local_10 = local_10 + 1;
  }
  return;
}

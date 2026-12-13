// 功能：功能未能确认；可见循环处理逻辑。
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

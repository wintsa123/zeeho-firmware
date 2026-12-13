// 功能：功能未能确认。
// 名称：FUN_0001f7a4
// 地址：0x1f7a4
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_0001f7a4(int param_1,int param_2)

{
  if (*(short *)(param_2 + 8) == 0x1a0a) {
    if (*(int *)(param_1 + 0x1c) == 0x54) {
      return (ushort)(*(short *)(param_2 + 10) - 0x101U) < 8;
    }
    if (*(int *)(param_1 + 0x1c) == 0x4d) {
      return *(short *)(param_2 + 10) == 0x104;
    }
  }
  return false;
}

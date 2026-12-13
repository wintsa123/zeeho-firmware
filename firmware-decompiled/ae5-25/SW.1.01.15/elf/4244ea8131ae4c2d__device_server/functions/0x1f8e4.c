// 功能：功能未能确认。
// 名称：FUN_0001f8e4
// 地址：0x1f8e4
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_0001f8e4(undefined4 param_1,int param_2)

{
  if (*(short *)(param_2 + 8) == 0x1a0a) {
    return (ushort)(*(short *)(param_2 + 10) - 0x201U) < 2;
  }
  return false;
}

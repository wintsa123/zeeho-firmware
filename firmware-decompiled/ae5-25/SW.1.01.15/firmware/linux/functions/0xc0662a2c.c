// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x4d4 处的操作。
// 名称：tcp_disable_fack
// 地址：0xc0662a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_disable_fack(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1a) < 0) {
    *(undefined4 *)(param_1 + 0x4d4) = 0;
  }
  *(byte *)(param_1 + 0x464) =
       *(byte *)(param_1 + 0x464) & 0xf | (*(byte *)(param_1 + 0x464) >> 4 & 0xd) << 4;
  return;
}

// 功能：功能未能确认。
// 名称：tcp_stream_memory_free
// 地址：0xc06b51bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tcp_stream_memory_free(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x4c0);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  return (uint)(*(int *)(param_1 + 0x4bc) - *(int *)(param_1 + 900)) < uVar1;
}

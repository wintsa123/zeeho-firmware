// 功能：计算 SBC 帧允许的最大 bitpool：根据声道数返回 blocks*16（单声道）或 blocks*32（双声道），非法时返回 0。
// 名称：OI_SBC_MaxBitpool
// 地址：0x7cd30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int OI_SBC_MaxBitpool(int param_1)

{
  if (*(byte *)(param_1 + 7) < 2) {
    return (uint)*(byte *)(param_1 + 5) << 4;
  }
  if (*(byte *)(param_1 + 7) - 2 < 2) {
    return (uint)*(byte *)(param_1 + 5) << 5;
  }
  return 0;
}

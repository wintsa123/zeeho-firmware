// 功能：T10 DIF CRC 的 shash 初始化：将上下文 +0x40 处的 16 位 CRC 状态清零并返回 0。
// 名称：chksum_init
// 地址：0xc050fccc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_init(int param_1)

{
  *(undefined2 *)(param_1 + 0x40) = 0;
  return 0;
}

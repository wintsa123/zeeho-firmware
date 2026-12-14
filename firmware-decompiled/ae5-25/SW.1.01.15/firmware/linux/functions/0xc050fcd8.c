// 功能：T10 DIF CRC 的 shash 最终输出：把上下文 +0x40 处的 16 位校验和拷贝到摘要输出，返回 0。
// 名称：chksum_final
// 地址：0xc050fcd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_final(int param_1,undefined2 *param_2)

{
  *param_2 = *(undefined2 *)(param_1 + 0x40);
  return 0;
}

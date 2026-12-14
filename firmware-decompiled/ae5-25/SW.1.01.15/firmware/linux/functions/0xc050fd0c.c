// 功能：T10 DIF CRC update：调用 crc_t10dif_generic 继续计算输入数据，并把新的 16 位校验和写回上下文 +0x40。
// 名称：chksum_update
// 地址：0xc050fd0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_update(int param_1)

{
  undefined2 uVar1;

  uVar1 = crc_t10dif_generic(*(undefined2 *)(param_1 + 0x40));
  *(undefined2 *)(param_1 + 0x40) = uVar1;
  return 0;
}

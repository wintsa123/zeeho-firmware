// 功能：T10 DIF CRC finup：以上下文 +0x40 处的 16 位值为初值调用 crc_t10dif_generic 计算输入数据的校验和并写入输出。
// 名称：chksum_finup
// 地址：0xc050fcf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_finup(int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined2 uVar1;

  uVar1 = crc_t10dif_generic(*(undefined2 *)(param_1 + 0x40));
  *param_4 = uVar1;
  return 0;
}

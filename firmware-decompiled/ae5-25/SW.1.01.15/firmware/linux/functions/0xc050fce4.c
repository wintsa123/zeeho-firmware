// 功能：T10 DIF CRC digest：以初值 0 调用 crc_t10dif_generic 计算输入数据的校验和，并写入输出参数（缺失的源数据参数由调用约定寄存器传入）。
// 名称：chksum_digest
// 地址：0xc050fce4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 chksum_digest(void)

{
  undefined2 uVar1;
  undefined2 *in_r3;

  uVar1 = crc_t10dif_generic(0);
  *in_r3 = uVar1;
  return 0;
}

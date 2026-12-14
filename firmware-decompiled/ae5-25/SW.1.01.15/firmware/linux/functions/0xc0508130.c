// 功能：在 /proc/crypto 输出 skcipher 算法信息：类型、async、blocksize、ivsize、min/max keysize。
// 名称：crypto_skcipher_show
// 地址：0xc0508130
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_skcipher_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;

  seq_printf(param_1,"type         : skcipher\n");
  puVar1 = &DAT_c0759074;
  if ((*(uint *)(param_2 + 0x10) & 0x80) == 0) {
    puVar1 = &DAT_c075223c;
  }
  seq_printf(param_1,"async        : %s\n",puVar1);
  seq_printf(param_1,"blocksize    : %u\n",*(undefined4 *)(param_2 + 0x14));
  seq_printf(param_1,"min keysize  : %u\n",*(undefined4 *)(param_2 + -0x2c));
  seq_printf(param_1,"max keysize  : %u\n",*(undefined4 *)(param_2 + -0x28));
  seq_printf(param_1,"ivsize       : %u\n",*(undefined4 *)(param_2 + -0x24));
  seq_printf(param_1,"chunksize    : %u\n",*(undefined4 *)(param_2 + -0x20),param_4);
  return;
}

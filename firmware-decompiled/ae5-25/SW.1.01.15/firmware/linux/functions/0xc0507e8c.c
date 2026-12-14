// 功能：在 /proc/crypto 输出 blkcipher 算法属性：类型、blocksize、min/max keysize、ivsize。
// 名称：crypto_blkcipher_show
// 地址：0xc0507e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_blkcipher_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  seq_printf(param_1,"type         : blkcipher\n");
  seq_printf(param_1,"blocksize    : %u\n",*(undefined4 *)(param_2 + 0x14));
  seq_printf(param_1,"min keysize  : %u\n",*(undefined4 *)(param_2 + 0xbc));
  seq_printf(param_1,"max keysize  : %u\n",*(undefined4 *)(param_2 + 0xc0));
  seq_printf(param_1,"ivsize       : %u\n",*(undefined4 *)(param_2 + 0xc4));
  pcVar1 = *(char **)(param_2 + 0xb8);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "<default>";
  }
  seq_printf(param_1,"geniv        : %s\n",pcVar1,param_4);
  return;
}

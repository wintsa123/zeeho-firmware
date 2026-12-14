// 功能：在 /proc/crypto 输出 AEAD 算法详情：类型、async 标志、blocksize、ivsize、maxauthsize 及密钥长度范围。
// 名称：crypto_aead_show
// 地址：0xc0506d38
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_aead_show(undefined4 param_1,int param_2)

{
  undefined *puVar1;

  seq_printf(param_1,"type         : aead\n");
  puVar1 = &DAT_c0759074;
  if ((*(uint *)(param_2 + 0x10) & 0x80) == 0) {
    puVar1 = &DAT_c075223c;
  }
  seq_printf(param_1,"async        : %s\n",puVar1);
  seq_printf(param_1,"blocksize    : %u\n",*(undefined4 *)(param_2 + 0x14));
  seq_printf(param_1,"ivsize       : %u\n",*(undefined4 *)(param_2 + -0x24));
  seq_printf(param_1,"maxauthsize  : %u\n",*(undefined4 *)(param_2 + -0x20));
  seq_printf(param_1,"geniv        : <none>\n");
  return;
}

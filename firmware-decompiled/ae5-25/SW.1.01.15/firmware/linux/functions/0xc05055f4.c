// 功能：cipher_decrypt 包装：若输入/输出地址按 alg->cra_alignmask 对齐则直接调用底层 decrypt，否则调用 cipher_crypt_unaligned 经对齐缓冲完成解密。
// 名称：cipher_decrypt_unaligned
// 地址：0xc05055f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cipher_decrypt_unaligned(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20);
  if (((param_2 | param_3) & *(uint *)(iVar1 + 0x1c)) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc050560a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0xbc))();
    return;
  }
  cipher_crypt_unaligned(*(undefined4 *)(iVar1 + 0xbc),param_1,param_2,param_3);
  return;
}

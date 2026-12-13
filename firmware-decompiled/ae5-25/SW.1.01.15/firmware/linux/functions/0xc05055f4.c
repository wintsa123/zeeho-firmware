// 功能：功能未能确认；可见对 cipher_crypt_unaligned 的调用。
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

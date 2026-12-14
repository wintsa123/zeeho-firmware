// 功能：若密钥地址不满足算法对齐要求，则 kmalloc 对齐缓冲并拷贝密钥后调用底层 setkey，完成后清零并 kfree；密钥已对齐时直接调用。
// 名称：crypto_aead_setkey
// 地址：0xc0506a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_aead_setkey(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  void *__dest;

  uVar3 = *(uint *)(*(int *)(param_1 + 0x60) + 0x1c);
  if (((uint)param_2 & uVar3) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc0506a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(param_1 + 0x60) + -0x40))();
    return uVar1;
  }
  iVar2 = __kmalloc(uVar3 + param_3,0x2080020);
  if (iVar2 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    __dest = (void *)(iVar2 + uVar3 & ~uVar3);
    mmiocpy(__dest,param_2,param_3);
    uVar1 = (**(code **)(*(int *)(param_1 + 0x60) + -0x40))(param_1,__dest,param_3);
    if (param_3 != 0) {
      __memzero(__dest,param_3);
    }
    kfree(iVar2);
  }
  return uVar1;
}

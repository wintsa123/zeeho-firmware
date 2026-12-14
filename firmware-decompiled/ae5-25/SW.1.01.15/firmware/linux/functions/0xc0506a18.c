// 功能：初始化 AEAD tfm：记录底层算法指针，设置 exit 回调，若算法提供 init 回调则调用并返回其结果，否则返回 0。
// 名称：crypto_aead_init_tfm
// 地址：0xc0506a18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_aead_init_tfm(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + -0x40) = *(undefined4 *)(iVar2 + -0x20);
  if (*(int *)(iVar2 + -0x2c) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0xc0506a0d;
  }
  if (*(code **)(iVar2 + -0x30) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc0506a3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar2 + -0x30))(param_1 + -0x40);
  return uVar1;
}

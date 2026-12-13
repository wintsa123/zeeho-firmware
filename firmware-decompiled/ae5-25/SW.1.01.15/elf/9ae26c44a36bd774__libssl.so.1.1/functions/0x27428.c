// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00027428
// 地址：0x27428
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00027428(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x648) != 0) {
    iVar1 = *(int *)(param_1 + 0x648) * 0x14 + param_1;
    do {
      iVar2 = iVar1 + -0x14;
      CRYPTO_free(*(void **)(iVar1 + 0x64c));
      *(undefined4 *)(iVar1 + 0x64c) = 0;
      iVar1 = iVar2;
    } while (iVar2 != param_1);
  }
  *(undefined4 *)(param_1 + 0x648) = 0;
  return 1;
}

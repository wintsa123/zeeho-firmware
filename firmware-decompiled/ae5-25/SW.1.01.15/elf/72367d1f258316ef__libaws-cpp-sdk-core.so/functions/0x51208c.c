// 功能：功能未能确认；可见对 EVP_MD_CTX_free 的调用。
// 名称：FUN_0051208c
// 地址：0x51208c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0051208c(int param_1)

{
  int iVar1;

  EVP_MD_CTX_free(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = FUN_0050e4fc();
  if (iVar1 != 0) {
    EVP_MD_CTX_free(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return 0;
}

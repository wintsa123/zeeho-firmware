// 功能：功能未能确认；可见对 EVP_MD_CTX_copy_ex 的调用。
// 名称：FUN_0004a714
// 地址：0x4a714
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a714(int param_1)

{
  int iVar1;

  if (*(EVP_MD_CTX **)(param_1 + 0x5f0) == (EVP_MD_CTX *)0x0) {
    FUN_00042048(param_1,0x50,0x269,0x44,"ssl/statem/statem_lib.c",0x939);
    return 0;
  }
  iVar1 = EVP_MD_CTX_copy_ex(*(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8),
                             *(EVP_MD_CTX **)(param_1 + 0x5f0));
  if (iVar1 == 0) {
    FUN_00042048(param_1,0x50,0x269,0x44,"ssl/statem/statem_lib.c",0x940);
    return 0;
  }
  return 1;
}

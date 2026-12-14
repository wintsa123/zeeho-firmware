// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002b418、EVP_MD_CTX_new、EVP_MD_CTX_copy_ex、FUN_00042048，使用字符串 "ssl/statem/statem_lib.c"，并访问全局量 LAB_0004a486，根据条件分支处理。
// 名称：FUN_0004a47c
// 地址：0x4a47c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a47c(int param_1)

{
  int iVar1;
  EVP_MD_CTX *out;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x5f0) == 0) {
    iVar1 = FUN_0002b418(param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    *(EVP_MD_CTX **)(param_1 + 0x5f0) = out;
    if (out == (EVP_MD_CTX *)0x0) {
      uVar2 = 0x922;
    }
    else {
      iVar1 = EVP_MD_CTX_copy_ex(out,*(EVP_MD_CTX **)(*(int *)(param_1 + 0x7c) + 0xd8));
      if (iVar1 != 0) goto LAB_0004a486;
      uVar2 = 0x929;
    }
    uVar3 = 0;
    FUN_00042048(param_1,0x50,0x26a,0x44,"ssl/statem/statem_lib.c",uVar2);
  }
  else {
LAB_0004a486:
    uVar3 = 1;
  }
  return uVar3;
}

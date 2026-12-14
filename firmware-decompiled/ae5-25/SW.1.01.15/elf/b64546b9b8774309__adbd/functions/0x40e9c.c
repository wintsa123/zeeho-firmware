// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002977c、FUN_0002171a、memset，使用字符串 "digest.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00040e9c
// 地址：0x40e9c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040e9c(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (0x40 < *(int *)(*param_1 + 8)) {
    FUN_0002977c("digest.c",0xfa,"ctx->digest->md_size <= EVP_MAX_MD_SIZE");
  }
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*param_1 + 8);
  }
  if (*(int *)(*param_1 + 0x20) != 0) {
    (**(code **)(*param_1 + 0x20))(param_1);
    FUN_0002171a(param_1,2);
  }
  memset((void *)param_1[3],0,*(size_t *)(*param_1 + 0x44));
  return uVar1;
}

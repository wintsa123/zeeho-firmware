// 功能：解析 libcrypto EVP_MD 符号：按编译版本分派到 1.0.2/1.1.1/libressl/boringssl 解析函数；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00546786
// 地址：0x546786
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00546786(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  switch(param_1) {
  case 0:
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!\"Attempted to resolve invalid libcrypto MD API version AWS_LIBCRYPTO_NONE\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/unix/openssl_platform_init.c"
                     ,0x1da);
  case 1:
    iVar1 = s_resolve_md_102(param_2);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    break;
  case 2:
    iVar1 = s_resolve_md_111(param_2);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    break;
  case 3:
    iVar1 = s_resolve_md_lc(param_2);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    break;
  case 4:
    iVar1 = s_resolve_md_boringssl(param_2);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    break;
  default:
    param_1 = 0;
  }
  return param_1;
}

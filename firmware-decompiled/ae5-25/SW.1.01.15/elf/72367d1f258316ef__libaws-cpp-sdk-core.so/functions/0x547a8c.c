// 功能：OpenSSL 哈希初始化包装：检查 EVP_MD 并初始化 EVP_MD_CTX，失败置错误；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00547a8c
// 地址：0x547a8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547a8c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(char *)(param_1 + 0xc) == '\x01') {
    iVar2 = (**(code **)(g_aws_openssl_evp_md_ctx_table + 0xc))
                      (*(undefined4 *)(param_1 + 0x10),param_2[1],*param_2);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0;
      uVar1 = FUN_00547830(0x22);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_00547830(0x26);
  }
  return uVar1;
}

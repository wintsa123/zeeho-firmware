// 功能：新建 OpenSSL 默认 MD5 哈希实现，分配上下文并绑定 EVP_MD 虚表；入参 param_1，主要调用 aws_mem_acquire、FUN_0054784a、FUN_00547830、EVP_md5，返回状态码（0 成功、-1 失败等）。
// 名称：aws_md5_default_new
// 地址：0x547894
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_md5_default_new(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  EVP_MD *pEVar3;
  int iVar4;
  code *pcVar5;

  puVar1 = (undefined4 *)aws_mem_acquire(param_1,0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = &PTR_DAT_00687868;
    puVar1[2] = 0x10;
    uVar2 = (*(code *)*g_aws_openssl_evp_md_ctx_table)();
    puVar1[4] = uVar2;
    *(undefined1 *)(puVar1 + 3) = 1;
    if (puVar1[4] == 0) {
      FUN_0054784a(puVar1);
      FUN_00547830(1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      pcVar5 = (code *)g_aws_openssl_evp_md_ctx_table[2];
      pEVar3 = EVP_md5();
      iVar4 = (*pcVar5)(uVar2,pEVar3,0);
      if (iVar4 == 0) {
        FUN_0054784a(puVar1);
        FUN_00547830(3);
        puVar1 = (undefined4 *)0x0;
      }
    }
  }
  return puVar1;
}

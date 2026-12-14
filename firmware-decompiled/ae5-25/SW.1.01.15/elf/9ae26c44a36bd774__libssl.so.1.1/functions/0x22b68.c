// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 builtin_memcpy、gettimeofday、SSL_get_rbio、BIO_ctrl，使用字符串 "@B\x0f"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022b68
// 地址：0x22b68
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00022b68(SSL *param_1)

{
  undefined4 uVar1;
  int iVar2;
  BIO *bp;
  EVP_CIPHER_CTX *pEVar3;
  int iVar4;
  uint uVar5;

  pEVar3 = param_1->enc_read_ctx;
  if ((*(int *)pEVar3[2].final == 0) && (*(int *)(pEVar3[2].final + 4) == 0)) {
    if (*(code **)(pEVar3[2].final + 0x10) == (code *)0x0) {
      builtin_memcpy(pEVar3[2].final + 8,"@B\x0f",4);
    }
    else {
      uVar1 = (**(code **)(pEVar3[2].final + 0x10))();
      *(undefined4 *)(pEVar3[2].final + 8) = uVar1;
      pEVar3 = param_1->enc_read_ctx;
    }
  }
  gettimeofday((timeval *)pEVar3[2].final,(__timezone_ptr_t)0x0);
  pEVar3 = param_1->enc_read_ctx;
  uVar5 = *(uint *)(pEVar3[2].final + 8);
  iVar4 = *(int *)(pEVar3[2].final + 4);
  iVar2 = *(int *)pEVar3[2].final + uVar5 / 1000000;
  *(int *)pEVar3[2].final = iVar2;
  iVar4 = uVar5 % 1000000 + iVar4;
  *(int *)(pEVar3[2].final + 4) = iVar4;
  if (999999 < iVar4) {
    *(int *)pEVar3[2].final = iVar2 + 1;
    *(int *)(pEVar3[2].final + 4) = iVar4 + -1000000;
  }
  bp = SSL_get_rbio(param_1);
  BIO_ctrl(bp,0x2d,0,param_1->enc_read_ctx[2].final);
  return;
}

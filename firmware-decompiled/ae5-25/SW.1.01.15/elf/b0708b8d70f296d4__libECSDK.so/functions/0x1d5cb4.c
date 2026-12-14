// 功能：实现 EVP_PKEY_decrypt：处理相关业务逻辑；调用 ERR_put_error、EVP_PKEY_size，使用字符串 "pmeth_fn.c"，并访问全局量 LAB_001d5cd4，根据条件分支处理。
// 名称：EVP_PKEY_decrypt
// 地址：0x1d5cb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_decrypt(EVP_PKEY_CTX *ctx,uchar *out,size_t *outlen,uchar *in,size_t inlen)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x58), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    ERR_put_error(6,0x68,0x96,"pmeth_fn.c",0xf3);
    iVar1 = -2;
  }
  else if (*(int *)(ctx + 0x10) == 0x200) {
    if (-1 < *(int *)(iVar1 + 4) << 0x1e) {
LAB_001d5cd4:
                    /* WARNING: Could not recover jumptable at 0x001d5ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(ctx,out,outlen,in);
      return iVar1;
    }
    uVar2 = EVP_PKEY_size(*(EVP_PKEY **)(ctx + 8));
    if (uVar2 == 0) {
      ERR_put_error(6,0x68,0xab,"pmeth_fn.c",0xfa);
      iVar1 = 0;
    }
    else if (out == (uchar *)0x0) {
      *outlen = uVar2;
      iVar1 = 1;
    }
    else {
      if (uVar2 <= *outlen) {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)ctx + 0x58);
        goto LAB_001d5cd4;
      }
      ERR_put_error(6,0x68,0x9b,"pmeth_fn.c",0xfa);
      iVar1 = 0;
    }
  }
  else {
    ERR_put_error(6,0x68,0x97,"pmeth_fn.c",0xf7);
    iVar1 = -1;
  }
  return iVar1;
}

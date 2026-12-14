// 功能：实现 EVP_PKEY_verify_recover：检查条件或比较数据并返回判断结果；调用 ERR_put_error、EVP_PKEY_size，使用字符串 "crypto/evp/pmeth_fn.c"，并访问全局量 LAB_00110022，根据条件分支处理。
// 名称：EVP_PKEY_verify_recover
// 地址：0x10fff4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_verify_recover(EVP_PKEY_CTX *ctx,uchar *rout,size_t *routlen,uchar *sig,size_t siglen)

{
  int iVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x38), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    ERR_put_error(6,0x90,0x96,"crypto/evp/pmeth_fn.c",0x7c);
    iVar1 = -2;
  }
  else if (*(int *)(ctx + 0x10) == 0x20) {
    if (-1 < *(int *)(iVar1 + 4) << 0x1e) {
LAB_00110022:
                    /* WARNING: Could not recover jumptable at 0x00110036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)(ctx,rout,routlen,sig);
      return iVar1;
    }
    uVar2 = EVP_PKEY_size(*(EVP_PKEY **)(ctx + 8));
    if (uVar2 == 0) {
      ERR_put_error(6,0x90,0xa3,"crypto/evp/pmeth_fn.c",0x84);
      iVar1 = 0;
    }
    else if (rout == (uchar *)0x0) {
      *routlen = uVar2;
      iVar1 = 1;
    }
    else {
      if (uVar2 <= *routlen) {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)ctx + 0x38);
        goto LAB_00110022;
      }
      ERR_put_error(6,0x90,0x9b,"crypto/evp/pmeth_fn.c",0x84);
      iVar1 = 0;
    }
  }
  else {
    ERR_put_error(6,0x90,0x97,"crypto/evp/pmeth_fn.c",0x81);
    iVar1 = -1;
  }
  return iVar1;
}

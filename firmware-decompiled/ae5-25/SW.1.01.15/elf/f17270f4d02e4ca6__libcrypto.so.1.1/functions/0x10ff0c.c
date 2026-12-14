// 功能：实现 EVP_PKEY_verify_init：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "crypto/evp/pmeth_fn.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_verify_init
// 地址：0x10ff0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_verify_init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  code *pcVar2;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (iVar1 = *(int *)ctx, iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x30) == 0)) {
    ERR_put_error(6,0x8f,0x96,"crypto/evp/pmeth_fn.c",0x49);
    iVar1 = -2;
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x2c);
    *(undefined4 *)(ctx + 0x10) = 0x10;
    if (pcVar2 == (code *)0x0) {
      return 1;
    }
    iVar1 = (*pcVar2)();
    if (iVar1 < 1) {
      *(undefined4 *)(ctx + 0x10) = 0;
    }
  }
  return iVar1;
}

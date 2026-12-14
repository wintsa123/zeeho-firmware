// 功能：实现 SSL_CTX_SRP_CTX_free：清理、释放相关资源或注销对象；调用 CRYPTO_free、BN_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SSL_CTX_SRP_CTX_free
// 地址：0x53320
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_CTX_SRP_CTX_free(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 != 0) {
    CRYPTO_free(*(void **)(param_1 + 0x1cc));
    CRYPTO_free(*(void **)(param_1 + 0x1f0));
    BN_free(*(BIGNUM **)(param_1 + 0x1d0));
    BN_free(*(BIGNUM **)(param_1 + 0x1d4));
    BN_free(*(BIGNUM **)(param_1 + 0x1d8));
    BN_free(*(BIGNUM **)(param_1 + 0x1dc));
    BN_free(*(BIGNUM **)(param_1 + 0x1e0));
    BN_free(*(BIGNUM **)(param_1 + 0x1e4));
    BN_free(*(BIGNUM **)(param_1 + 0x1e8));
    BN_free(*(BIGNUM **)(param_1 + 0x1ec));
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = uVar1;
    *(undefined4 *)(param_1 + 0x1c4) = uVar2;
    *(undefined4 *)(param_1 + 0x1c8) = uVar3;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = uVar1;
    *(undefined4 *)(param_1 + 0x1d4) = uVar2;
    *(undefined4 *)(param_1 + 0x1d8) = uVar3;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(undefined4 *)(param_1 + 0x1e0) = uVar1;
    *(undefined4 *)(param_1 + 0x1e4) = uVar2;
    *(undefined4 *)(param_1 + 0x1e8) = uVar3;
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    *(undefined4 *)(param_1 + 0x1f0) = uVar1;
    *(undefined4 *)(param_1 + 500) = uVar2;
    *(undefined4 *)(param_1 + 0x1f8) = uVar3;
    *(undefined4 *)(param_1 + 500) = 0x400;
  }
  return param_1 != 0;
}

// 功能：功能未能确认。
// 名称：EVP_PKEY_CTX_get_keygen_info
// 地址：0x20d370
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_CTX_get_keygen_info(EVP_PKEY_CTX *ctx,int idx)

{
  if (idx == -1) {
    return *(int *)(ctx + 0x24);
  }
  if ((idx < 0) || (*(int *)(ctx + 0x24) < idx)) {
    return 0;
  }
  return *(int *)(*(int *)(ctx + 0x20) + idx * 4);
}

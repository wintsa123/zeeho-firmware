// 功能：通过过程链接表转发对 ECDH_compute_key 的调用。
// 名称：ECDH_compute_key
// 地址：0xdec9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDH_compute_key(void *out,size_t outlen,EC_POINT *pub_key,EC_KEY *ecdh,KDF *KDF)

{
  int iVar1;

  iVar1 = ECDH_compute_key(out,outlen,pub_key,ecdh,KDF);
  return iVar1;
}

// 功能：实现 EVP_PBE_alg_add_type：设置、写入或发送数据；调用 OPENSSL_sk_new、CRYPTO_malloc、OPENSSL_sk_push、CRYPTO_free、ERR_put_error，使用字符串 "crypto/evp/evp_pbe.c"，并访问全局量 DAT_001ddff8，根据条件分支处理。
// 名称：EVP_PBE_alg_add_type
// 地址：0x10c580
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PBE_alg_add_type(int pbe_type,int pbe_nid,int cipher_nid,int md_nid,undefined1 *keygen)

{
  undefined8 *ptr;
  int iVar1;

  if (((DAT_001ddff8 != 0) || (DAT_001ddff8 = OPENSSL_sk_new(&LAB_0010c554_1), DAT_001ddff8 != 0))
     && (ptr = CRYPTO_malloc(0x14,"crypto/evp/evp_pbe.c",0xab), ptr != (undefined8 *)0x0)) {
    *(undefined1 **)(ptr + 2) = keygen;
    *ptr = CONCAT44(pbe_nid,pbe_type);
    ptr[1] = CONCAT44(md_nid,cipher_nid);
    iVar1 = OPENSSL_sk_push(DAT_001ddff8,ptr);
    if (iVar1 != 0) {
      return 1;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(6,0xa0,0x41,"crypto/evp/evp_pbe.c",0xbb);
  return 0;
}

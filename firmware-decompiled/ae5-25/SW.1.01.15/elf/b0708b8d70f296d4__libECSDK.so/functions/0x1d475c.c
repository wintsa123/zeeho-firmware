// 功能：实现 EVP_PBE_alg_add_type：设置、写入或发送数据；调用 sk_new、CRYPTO_malloc、ERR_put_error、sk_push，使用字符串 "evp_pbe.c"，并访问全局量 DAT_00372c14，根据条件分支处理。
// 名称：EVP_PBE_alg_add_type
// 地址：0x1d475c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PBE_alg_add_type(int pbe_type,int pbe_nid,int cipher_nid,int md_nid,undefined1 *keygen)

{
  int *data;

  if (((DAT_00372c14 == (_STACK *)0x0) &&
      (DAT_00372c14 = sk_new((cmp *)&LAB_001d473c_1), DAT_00372c14 == (_STACK *)0x0)) ||
     (data = CRYPTO_malloc(0x14,"evp_pbe.c",0xee), data == (int *)0x0)) {
    ERR_put_error(6,0xa0,0x41,"evp_pbe.c",0xfb);
    return 0;
  }
  *data = pbe_type;
  data[1] = pbe_nid;
  data[2] = cipher_nid;
  data[3] = md_nid;
  data[4] = (int)keygen;
  sk_push(DAT_00372c14,data);
  return 1;
}

// 功能：实现 AES_ecb_encrypt：转换、编码或序列化数据；调用 AES_encrypt、AES_decrypt，根据条件分支处理。
// 名称：AES_ecb_encrypt
// 地址：0x61664
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void AES_ecb_encrypt(uchar *in,uchar *out,AES_KEY *key,int enc)

{
  if (enc == 1) {
    AES_encrypt(in,out,key);
    return;
  }
  AES_decrypt(in,out,key);
  return;
}

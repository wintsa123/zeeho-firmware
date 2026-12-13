// 功能：调用 private_AES_set_encrypt_key 并返回其结果。
// 名称：AES_set_encrypt_key
// 地址：0x1b4508
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int AES_set_encrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  int iVar1;

  iVar1 = private_AES_set_encrypt_key(userKey,bits,key);
  return iVar1;
}

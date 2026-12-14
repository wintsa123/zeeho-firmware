// 功能：实现 DES_ecb_encrypt：转换、编码或序列化数据；调用 DES_encrypt1。
// 名称：DES_ecb_encrypt
// 地址：0xa88f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ecb_encrypt(const_DES_cblock *input,DES_cblock *output,DES_key_schedule *ks,int enc)

{
  const_DES_cblock local_18;

  local_18 = *input;
  DES_encrypt1((uint *)local_18,ks,enc);
  (*output)[0] = local_18[0];
  (*output)[2] = local_18[2];
  (*output)[4] = local_18[4];
  (*output)[3] = local_18[3];
  (*output)[1] = local_18[1];
  (*output)[5] = local_18[5];
  (*output)[6] = local_18[6];
  (*output)[7] = local_18[7];
  return;
}

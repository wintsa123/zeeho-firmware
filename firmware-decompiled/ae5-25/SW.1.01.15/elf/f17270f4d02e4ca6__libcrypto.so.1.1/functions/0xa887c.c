// 功能：实现 DES_ecb3_encrypt：转换、编码或序列化数据；调用 DES_decrypt3、DES_encrypt3，根据条件分支处理。
// 名称：DES_ecb3_encrypt
// 地址：0xa887c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_ecb3_encrypt(const_DES_cblock *input,DES_cblock *output,DES_key_schedule *ks1,
                     DES_key_schedule *ks2,DES_key_schedule *ks3,int enc)

{
  const_DES_cblock local_18;

  local_18 = *input;
  if (enc == 0) {
    DES_decrypt3((uint *)local_18,ks1,ks2,ks3);
  }
  else {
    DES_encrypt3((uint *)local_18,ks1,ks2,ks3);
  }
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

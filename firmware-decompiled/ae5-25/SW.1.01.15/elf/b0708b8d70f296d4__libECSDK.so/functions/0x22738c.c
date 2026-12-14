// 功能：实现 DES_ecb3_encrypt：转换、编码或序列化数据；调用 DES_decrypt3、DES_encrypt3，根据条件分支处理，读写参数对象字段。
// 名称：DES_ecb3_encrypt
// 地址：0x22738c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_ecb3_encrypt(const_DES_cblock *input,DES_cblock *output,DES_key_schedule *ks1,
                     DES_key_schedule *ks2,DES_key_schedule *ks3,int enc)

{
  uint local_18;
  uint local_14;

  local_14 = *(uint *)(*input + 4);
  local_18 = *(uint *)*input;
  if (enc == 0) {
    DES_decrypt3(&local_18,ks1,ks2,ks3);
  }
  else {
    DES_encrypt3(&local_18,ks1,ks2,ks3);
  }
  *(uint *)*output =
       local_18 & 0xff | (local_18 >> 8 & 0xff) << 8 | (local_18 >> 0x10 & 0xff) << 0x10 |
       local_18 & 0xff000000;
  *(uint *)(*output + 4) =
       local_14 & 0xff | (local_14 >> 8 & 0xff) << 8 | (local_14 >> 0x10 & 0xff) << 0x10 |
       local_14 & 0xff000000;
  return;
}

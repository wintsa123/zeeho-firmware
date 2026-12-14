// 功能：实现 DES_ede3_cfb64_encrypt：转换、编码或序列化数据；调用 DES_encrypt3，操作全局量 LAB_00227534、LAB_00227498，根据条件分支处理，包含循环遍历。
// 名称：DES_ede3_cfb64_encrypt
// 地址：0x2273ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_ede3_cfb64_encrypt
               (uchar *in,uchar *out,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int *num,int enc)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint local_30;
  uint local_2c;

  uVar3 = *num;
  if (enc == 0) {
    pbVar5 = in + length;
    if (length != 0) {
      do {
        pbVar4 = in;
        pbVar6 = out;
        if (uVar3 == 0) {
          local_2c = *(uint *)(*ivec + 4);
          local_30 = *(uint *)*ivec;
          DES_encrypt3(&local_30,ks1,ks2,ks3);
          uVar3 = 1;
          *(uint *)*ivec =
               local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10 |
               local_30 & 0xff000000;
          *(uint *)(*ivec + 4) =
               local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 | (local_2c >> 0x10 & 0xff) << 0x10 |
               local_2c & 0xff000000;
          pbVar4 = in + 1;
          bVar1 = *in;
          bVar2 = (*ivec)[0];
          (*ivec)[0] = bVar1;
          pbVar6 = out + 1;
          *out = bVar2 ^ bVar1;
          if (pbVar5 == pbVar4) goto LAB_00227534;
        }
        in = pbVar4 + 1;
        bVar1 = *pbVar4;
        bVar2 = (*ivec)[uVar3];
        (*ivec)[uVar3] = bVar1;
        uVar3 = uVar3 + 1 & 7;
        out = pbVar6 + 1;
        *pbVar6 = bVar1 ^ bVar2;
      } while (pbVar5 != in);
    }
  }
  else if (length != 0) {
    pbVar5 = in + length;
    do {
      pbVar4 = in;
      pbVar6 = out;
      if (uVar3 == 0) {
        local_2c = *(uint *)(*ivec + 4);
        local_30 = *(uint *)*ivec;
        DES_encrypt3(&local_30,ks1,ks2,ks3);
        uVar3 = 1;
        *(uint *)*ivec =
             local_30 & 0xff | (local_30 >> 8 & 0xff) << 8 | (local_30 >> 0x10 & 0xff) << 0x10 |
             local_30 & 0xff000000;
        *(uint *)(*ivec + 4) =
             local_2c & 0xff | (local_2c >> 8 & 0xff) << 8 | (local_2c >> 0x10 & 0xff) << 0x10 |
             local_2c & 0xff000000;
        pbVar4 = in + 1;
        bVar2 = (*ivec)[0] ^ *in;
        pbVar6 = out + 1;
        *out = bVar2;
        (*ivec)[0] = bVar2;
        if (pbVar4 == pbVar5) goto LAB_00227534;
      }
      in = pbVar4 + 1;
      bVar2 = *pbVar4 ^ (*ivec)[uVar3];
      out = pbVar6 + 1;
      *pbVar6 = bVar2;
      (*ivec)[uVar3] = bVar2;
      uVar3 = uVar3 + 1 & 7;
    } while (pbVar5 != in);
  }
LAB_00227498:
  *num = uVar3;
  return;
LAB_00227534:
  uVar3 = 1;
  goto LAB_00227498;
}

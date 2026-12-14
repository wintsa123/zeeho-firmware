// 功能：实现 DES_cfb64_encrypt：转换、编码或序列化数据；调用 DES_encrypt1，操作全局量 LAB_000a5c7c，根据条件分支处理，包含循环遍历。
// 名称：DES_cfb64_encrypt
// 地址：0xa5b74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void DES_cfb64_encrypt(uchar *in,uchar *out,long length,DES_key_schedule *schedule,DES_cblock *ivec,
                      int *num,int enc)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  DES_cblock local_30;

  uVar3 = *num;
  if (enc == 0) {
    pbVar6 = in + length;
    if (length != 0) {
      do {
        pbVar4 = in;
        pbVar5 = out;
        if (uVar3 == 0) {
          local_30 = *ivec;
          uVar3 = 1;
          DES_encrypt1((uint *)local_30,schedule,1);
          (*ivec)[0] = local_30[0];
          (*ivec)[4] = local_30[4];
          (*ivec)[1] = local_30[1];
          (*ivec)[2] = local_30[2];
          (*ivec)[3] = local_30[3];
          (*ivec)[5] = local_30[5];
          (*ivec)[6] = local_30[6];
          (*ivec)[7] = local_30[7];
          pbVar4 = in + 1;
          bVar1 = *in;
          bVar2 = (*ivec)[0];
          (*ivec)[0] = bVar1;
          pbVar5 = out + 1;
          *out = bVar2 ^ bVar1;
          if (pbVar4 == pbVar6) {
LAB_000a5c7c:
            *num = 1;
            return;
          }
        }
        in = pbVar4 + 1;
        bVar1 = *pbVar4;
        bVar2 = (*ivec)[uVar3];
        (*ivec)[uVar3] = bVar1;
        uVar3 = uVar3 + 1 & 7;
        out = pbVar5 + 1;
        *pbVar5 = bVar1 ^ bVar2;
      } while (pbVar6 != in);
    }
  }
  else if (length != 0) {
    pbVar6 = in + length;
    do {
      pbVar4 = in;
      pbVar5 = out;
      if (uVar3 == 0) {
        local_30 = *ivec;
        uVar3 = 1;
        DES_encrypt1((uint *)local_30,schedule,1);
        (*ivec)[0] = local_30[0];
        (*ivec)[4] = local_30[4];
        (*ivec)[1] = local_30[1];
        (*ivec)[2] = local_30[2];
        (*ivec)[3] = local_30[3];
        (*ivec)[5] = local_30[5];
        (*ivec)[6] = local_30[6];
        (*ivec)[7] = local_30[7];
        pbVar4 = in + 1;
        bVar2 = *in ^ (*ivec)[0];
        pbVar5 = out + 1;
        *out = bVar2;
        (*ivec)[0] = bVar2;
        if (pbVar6 == pbVar4) goto LAB_000a5c7c;
      }
      in = pbVar4 + 1;
      bVar2 = *pbVar4 ^ (*ivec)[uVar3];
      out = pbVar5 + 1;
      *pbVar5 = bVar2;
      (*ivec)[uVar3] = bVar2;
      uVar3 = uVar3 + 1 & 7;
      if (pbVar6 == in) {
        *num = uVar3;
        return;
      }
    } while( true );
  }
  *num = uVar3;
  return;
}

// 功能：实现 DES_ede3_ofb64_encrypt：转换、编码或序列化数据；调用 DES_encrypt3，操作全局量 LAB_00227c66，根据条件分支处理，包含循环遍历。
// 名称：DES_ede3_ofb64_encrypt
// 地址：0x227b64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DES_ede3_ofb64_encrypt
               (uchar *in,uchar *out,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int *num)

{
  byte *pbVar1;
  uchar uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uchar uVar10;
  uint uVar11;
  uchar uVar12;
  uint uVar13;
  uchar uVar14;
  uint uVar15;
  uchar uVar16;
  uint uVar17;
  uchar uVar18;
  uint uVar19;
  int local_44;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  uVar4 = *(uint *)*ivec;
  uVar5 = *(uint *)(*ivec + 4);
  local_30 = uVar4;
  uVar11 = uVar4 >> 8;
  uVar15 = uVar4 >> 0x10;
  uVar19 = uVar5 >> 8;
  uVar17 = uVar5 >> 0x10;
  uVar13 = uVar4 >> 0x18;
  uVar3 = uVar5 >> 0x18;
  local_2c = uVar5;
  local_38 = uVar4 & 0xff | (uVar11 & 0xff) << 8 | (uVar15 & 0xff) << 0x10 | uVar13 << 0x18;
  local_34 = uVar5 & 0xff | (uVar19 & 0xff) << 8 | (uVar17 & 0xff) << 0x10 | uVar3 << 0x18;
  uVar6 = *num;
  if (length != 0) {
    pbVar9 = in + length;
    local_44 = 0;
    do {
      pbVar7 = in;
      pbVar8 = out;
      if (uVar6 == 0) {
        DES_encrypt3(&local_30,ks1,ks2,ks3);
        pbVar7 = in + 1;
        uVar11 = local_30 >> 8;
        uVar10 = (uchar)(local_30 >> 8);
        uVar15 = local_30 >> 0x10;
        uVar14 = (uchar)(local_30 >> 0x10);
        uVar13 = local_30 >> 0x18;
        uVar12 = (uchar)(local_30 >> 0x18);
        uVar19 = local_2c >> 8;
        uVar18 = (uchar)(local_2c >> 8);
        uVar17 = local_2c >> 0x10;
        uVar16 = (uchar)(local_2c >> 0x10);
        local_38 = local_30 & 0xff | (uVar11 & 0xff) << 8 | (uVar15 & 0xff) << 0x10 | uVar13 << 0x18
        ;
        uVar3 = local_2c >> 0x18;
        uVar2 = (uchar)(local_2c >> 0x18);
        pbVar8 = out + 1;
        *out = (byte)local_30 ^ *in;
        local_44 = local_44 + 1;
        uVar6 = 1;
        local_34 = local_2c & 0xff | (uVar19 & 0xff) << 8 | (uVar17 & 0xff) << 0x10 | uVar3 << 0x18;
        uVar4 = local_30;
        uVar5 = local_2c;
        if (pbVar7 == pbVar9) goto LAB_00227c66;
      }
      uVar2 = (uchar)uVar3;
      uVar16 = (uchar)uVar17;
      uVar18 = (uchar)uVar19;
      uVar12 = (uchar)uVar13;
      uVar14 = (uchar)uVar15;
      uVar10 = (uchar)uVar11;
      in = pbVar7 + 1;
      pbVar1 = (byte *)((int)&local_38 + uVar6);
      uVar6 = uVar6 + 1 & 7;
      out = pbVar8 + 1;
      *pbVar8 = *pbVar7 ^ *pbVar1;
    } while (pbVar9 != in);
    local_30 = uVar4;
    local_2c = uVar5;
    if (local_44 != 0) {
LAB_00227c66:
      (*ivec)[4] = (uchar)local_2c;
      (*ivec)[0] = (uchar)local_30;
      (*ivec)[1] = uVar10;
      (*ivec)[2] = uVar14;
      (*ivec)[3] = uVar12;
      (*ivec)[5] = uVar18;
      (*ivec)[6] = uVar16;
      (*ivec)[7] = uVar2;
      *num = uVar6;
      return;
    }
  }
  *num = uVar6;
  return;
}

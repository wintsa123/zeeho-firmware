// 功能：实现 RC2_ofb64_encrypt：转换、编码或序列化数据；调用 RC2_encrypt，操作全局量 LAB_00134ba2，根据条件分支处理，包含循环遍历。
// 名称：RC2_ofb64_encrypt
// 地址：0x134aec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC2_ofb64_encrypt(uchar *in,uchar *out,long length,RC2_KEY *schedule,uchar *ivec,int *num)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 local_38;
  ulong local_30;
  undefined4 local_2c;

  local_38 = *(undefined8 *)ivec;
  local_30 = *(ulong *)ivec;
  uVar1 = *num;
  local_2c = *(undefined4 *)(ivec + 4);
  if (length != 0) {
    pbVar5 = in + length;
    iVar6 = 0;
    do {
      uVar2 = uVar1;
      pbVar3 = in;
      pbVar4 = out;
      if (uVar1 == 0) {
        RC2_encrypt((ulong *)&local_38,schedule);
        pbVar3 = in + 1;
        iVar6 = iVar6 + 1;
        uVar2 = 1;
        pbVar4 = out + 1;
        *out = *in ^ (byte)local_38;
        local_30 = (ulong)local_38;
        local_2c = local_38._4_4_;
        if (pbVar3 == pbVar5) {
          uVar1 = 1;
          goto LAB_00134ba2;
        }
      }
      in = pbVar3 + 1;
      uVar1 = uVar2 + 1 & 7;
      out = pbVar4 + 1;
      *pbVar4 = *pbVar3 ^ *(byte *)((int)&local_30 + uVar2);
    } while (in != pbVar5);
    if (iVar6 != 0) {
LAB_00134ba2:
      ivec[1] = (uchar)((ulong)local_38 >> 8);
      *ivec = (uchar)(ulong)local_38;
      ivec[4] = (uchar)((ulonglong)local_38 >> 0x20);
      ivec[5] = (uchar)((ulonglong)local_38 >> 0x28);
      ivec[7] = (uchar)((ulonglong)local_38 >> 0x38);
      ivec[2] = (uchar)((ulong)local_38 >> 0x10);
      ivec[6] = (uchar)((ulonglong)local_38 >> 0x30);
      ivec[3] = (uchar)((ulong)local_38 >> 0x18);
      *num = uVar1;
      return;
    }
  }
  *num = uVar1;
  return;
}

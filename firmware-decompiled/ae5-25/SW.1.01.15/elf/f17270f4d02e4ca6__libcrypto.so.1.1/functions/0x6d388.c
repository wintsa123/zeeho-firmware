// 功能：实现 ASN1_put_object：设置、写入或发送数据；操作全局量 LAB_0006d3ba，根据条件分支处理，包含循环遍历。
// 名称：ASN1_put_object
// 地址：0x6d388
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_put_object(uchar **pp,int constructed,int length,int tag,int xclass)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;

  if (constructed == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = 0x20;
  }
  pbVar5 = *pp;
  bVar4 = (byte)xclass & 0xc0 | bVar4;
  if (tag < 0x1f) {
    pbVar6 = pbVar5 + 1;
    *pbVar5 = bVar4 | (byte)tag & 0x1f;
    if (constructed == 2) {
      pbVar5 = pbVar5 + 2;
      *pbVar6 = 0x80;
      goto LAB_0006d3ba;
    }
  }
  else {
    *pbVar5 = bVar4 | 0x1f;
    iVar1 = 0;
    iVar2 = tag;
    do {
      iVar3 = iVar1;
      iVar2 = iVar2 >> 7;
      iVar1 = iVar3 + 1;
    } while (iVar2 != 0);
    pbVar5[iVar3 + 1] = (byte)tag & 0x7f;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      tag = tag >> 7;
      bVar4 = (byte)tag & 0x7f;
      if (iVar1 == iVar3 + 1) {
        pbVar5[iVar1] = bVar4;
      }
      else {
        pbVar5[iVar1] = bVar4 | 0x80;
      }
    }
    pbVar6 = pbVar5 + iVar3 + 2;
    if (constructed == 2) {
      pbVar5 = pbVar6 + 1;
      *pbVar6 = 0x80;
      goto LAB_0006d3ba;
    }
  }
  if (0x7f < length) {
    iVar1 = length;
    iVar2 = 0;
    do {
      iVar3 = iVar2;
      iVar1 = iVar1 >> 8;
      iVar2 = iVar3 + 1;
    } while (iVar1 != 0);
    iVar3 = iVar3 + 2;
    pbVar5 = pbVar6 + iVar3;
    *pbVar6 = (byte)iVar2 | 0x80;
    do {
      pbVar5 = pbVar5 + -1;
      *pbVar5 = (byte)length;
      length = length >> 8;
    } while (pbVar6 + 1 != pbVar5);
    *pp = pbVar6 + iVar3;
    return;
  }
  pbVar5 = pbVar6 + 1;
  *pbVar6 = (byte)length;
LAB_0006d3ba:
  *pp = pbVar5;
  return;
}

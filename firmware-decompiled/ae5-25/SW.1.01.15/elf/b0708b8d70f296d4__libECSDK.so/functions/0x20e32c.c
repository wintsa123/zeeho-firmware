// 功能：实现 ASN1_ENUMERATED_get：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x10a，返回处理结果。
// 名称：ASN1_ENUMERATED_get
// 地址：0x20e32c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long ASN1_ENUMERATED_get(ASN1_ENUMERATED *a)

{
  ushort uVar1;
  uint3 uVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  uVar4 = 0;
  if (a != (ASN1_ENUMERATED *)0x0) {
    if (a->type == 0x10a) {
      bVar3 = true;
    }
    else {
      if (a->type != 10) {
        return -1;
      }
      bVar3 = false;
    }
    iVar6 = a->length;
    if (4 < iVar6) {
      return -1;
    }
    pbVar5 = a->data;
    if (pbVar5 == (byte *)0x0) {
      return 0;
    }
    if (iVar6 < 1) {
      uVar4 = 0;
    }
    else {
      uVar4 = (uint)*pbVar5;
      if (iVar6 != 1) {
        uVar1 = CONCAT11(*pbVar5,pbVar5[1]);
        uVar4 = (uint)uVar1;
        if (iVar6 != 2) {
          uVar2 = CONCAT21(uVar1,pbVar5[2]);
          uVar4 = (uint)uVar2;
          if (iVar6 == 4) {
            uVar4 = CONCAT31(uVar2,pbVar5[3]);
          }
        }
        if (bVar3) {
          uVar4 = -uVar4;
        }
        return uVar4;
      }
    }
    if (bVar3) {
      uVar4 = -uVar4;
    }
  }
  return uVar4;
}

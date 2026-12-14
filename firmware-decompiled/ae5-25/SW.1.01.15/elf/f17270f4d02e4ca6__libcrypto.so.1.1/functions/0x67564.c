// 功能：实现 ASN1_ENUMERATED_get_int64：查询、读取或获取所需数据；调用 ERR_put_error、VectorSub，使用字符串 "crypto/asn1/a_int.c"，并访问全局量 LAB_0006769c，根据条件分支处理。
// 名称：ASN1_ENUMERATED_get_int64
// 地址：0x67564
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASN1_ENUMERATED_get_int64(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined8 uVar9;

  if (param_2 == (uint *)0x0) {
    ERR_put_error(0xd,0xe3,0x43,"crypto/asn1/a_int.c",0x142);
    return 0;
  }
  if ((param_2[1] & 0xfffffeff) != 10) {
    ERR_put_error(0xd,0xe3,0xe1,"crypto/asn1/a_int.c",0x146);
    return 0;
  }
  uVar6 = *param_2;
  if (8 < uVar6) {
    ERR_put_error(0xd,0xe1,0xdf,"crypto/asn1/a_int.c",0xd5);
    return 0;
  }
  pbVar7 = (byte *)param_2[2];
  if (pbVar7 == (byte *)0x0) {
    return 0;
  }
  uVar8 = param_2[1] & 0x100;
  if (uVar6 == 0) {
    uVar3 = 0;
    uVar5 = 0;
    if (uVar8 == 0) goto LAB_0006769c;
    uVar9 = 0;
    goto LAB_000676b8;
  }
  bVar1 = *pbVar7;
  uVar3 = (uint)bVar1;
  if (uVar6 == 1) {
LAB_00067694:
    uVar5 = 0;
    if (uVar8 == 0) {
LAB_0006769c:
      *param_1 = uVar3;
      param_1[1] = uVar5;
      return 1;
    }
  }
  else {
    uVar3 = (uint)CONCAT11(bVar1,pbVar7[1]);
    if (uVar6 == 2) goto LAB_00067694;
    uVar2 = CONCAT21(CONCAT11(bVar1,pbVar7[1]),pbVar7[2]);
    uVar3 = (uint)uVar2;
    if (uVar6 == 3) goto LAB_00067694;
    uVar5 = 0;
    uVar4 = CONCAT31(uVar2,pbVar7[3]);
    uVar3 = uVar4;
    if (uVar6 == 4) {
LAB_000676a6:
      if (uVar8 == 0) {
LAB_000676d8:
        if ((int)uVar5 < 0) {
          ERR_put_error(0xd,0xe0,0xdf,"crypto/asn1/a_int.c",0x110);
          return 0;
        }
        goto LAB_0006769c;
      }
    }
    else {
      uVar5 = (uint)bVar1;
      uVar3 = uVar4 << 8 | (uint)pbVar7[4];
      if (uVar6 == 5) goto LAB_000676a6;
      uVar5 = uVar5 << 8 | (uVar4 & 0xffffff) >> 0x10;
      uVar3 = uVar3 << 8 | (uint)pbVar7[5];
      if (uVar6 == 6) goto LAB_000676a6;
      uVar5 = uVar5 << 8 | (uVar4 << 8 & 0xffffff) >> 0x10;
      uVar3 = uVar3 << 8 | (uint)pbVar7[6];
      if (uVar6 != 8) goto LAB_000676a6;
      uVar5 = uVar5 << 8 | (uint)pbVar7[3];
      uVar3 = uVar3 << 8 | (uint)pbVar7[7];
      if (uVar8 == 0) goto LAB_000676d8;
      if ((int)uVar5 < 0) {
        if (uVar5 == 0x80000000 && uVar3 == 0) {
          *param_1 = uVar3;
          param_1[1] = uVar5;
          return 1;
        }
        ERR_put_error(0xd,0xe0,0xe0,"crypto/asn1/a_int.c",0x109);
        return 0;
      }
    }
  }
  uVar9 = VectorSub(0,CONCAT44(uVar5,uVar3),8);
LAB_000676b8:
  *(undefined8 *)param_1 = uVar9;
  return 1;
}

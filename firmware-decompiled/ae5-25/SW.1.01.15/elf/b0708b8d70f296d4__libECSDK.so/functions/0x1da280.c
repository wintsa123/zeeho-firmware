// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 asn1_ex_i2c、ASN1_put_object、ASN1_put_eoc、ASN1_object_size，操作全局量 LAB_001da308，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001da280
// 地址：0x1da280
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001da280(ASN1_VALUE **param_1,uchar **param_2,ASN1_ITEM *param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int constructed;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint local_2c [2];

  local_2c[0] = param_3->utype;
  iVar1 = asn1_ex_i2c(param_1,(uchar *)0x0,(int *)local_2c,param_3);
  uVar2 = local_2c[0] - 0x10;
  bVar5 = 0xfffffffc < local_2c[0];
  bVar3 = local_2c[0] == 0xfffffffd;
  if (!bVar3) {
    bVar5 = uVar2 != 0;
  }
  bVar4 = uVar2 == 1;
  if (!bVar5 || (bVar3 || bVar4)) {
    uVar2 = 1;
  }
  if (bVar5 && (!bVar3 && !bVar4)) {
    uVar2 = 0;
  }
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    if (iVar1 == -2) {
      constructed = 2;
      iVar1 = 0;
    }
    else {
      constructed = 0;
    }
    uVar2 = uVar2 ^ 1;
    if (param_4 == 0xffffffff) {
      param_4 = local_2c[0];
    }
    if (param_2 != (uchar **)0x0) {
      if (uVar2 == 0) {
        asn1_ex_i2c(param_1,*param_2,(int *)local_2c,param_3);
      }
      else {
        ASN1_put_object(param_2,constructed,iVar1,param_4,param_5);
        asn1_ex_i2c(param_1,*param_2,(int *)local_2c,param_3);
      }
      if (constructed != 0) {
        ASN1_put_eoc(param_2);
        if (uVar2 == 0) {
          return iVar1;
        }
        goto LAB_001da308;
      }
      *param_2 = *param_2 + iVar1;
    }
    if (uVar2 != 0) {
LAB_001da308:
      iVar1 = ASN1_object_size(constructed,iVar1,param_4);
      return iVar1;
    }
  }
  return iVar1;
}

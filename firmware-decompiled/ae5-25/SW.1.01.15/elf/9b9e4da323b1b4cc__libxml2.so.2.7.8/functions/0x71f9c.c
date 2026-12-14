// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlCharInRange、xmlUCSIsCatNd、xmlUCSIsCatP、xmlUCSIsCatZ、xmlUCSIsCatC，操作全局量 LAB_0007240c、LAB_0007220a，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00071f9c
// 地址：0x71f9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00071f9c(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  switch(param_1) {
  case 1:
  case 3:
  case 4:
  case 5:
    return 0xffffffff;
  case 2:
    if (param_3 <= (int)param_2) {
      return (uint)((int)param_2 <= param_4);
    }
    break;
  case 6:
    if (param_2 != 10) {
      if (param_2 == 0xd) {
        return 0;
      }
      return 1;
    }
    break;
  case 7:
    if (((param_2 == 10) || (param_2 == 0xd)) || (param_2 == 9)) {
      return 1;
    }
    bVar1 = false;
    goto LAB_0007240c;
  case 8:
    if (((param_2 == 10) || (param_2 == 0xd)) || (param_2 == 9)) {
      uVar3 = 1;
      goto LAB_0007220a;
    }
    bVar1 = true;
LAB_0007240c:
    bVar4 = param_2 == 0x20;
LAB_0007240e:
    uVar3 = (uint)bVar4;
LAB_00072204:
    if (!bVar1) {
      return uVar3;
    }
LAB_0007220a:
    return (uint)(uVar3 == 0);
  case 9:
    bVar1 = false;
    goto LAB_000720f2;
  case 10:
    bVar1 = true;
LAB_000720f2:
    if ((int)param_2 < 0x100) {
      if ((((param_2 & 0xffffffdf) - 0x41 < 0x1a) || (param_2 - 0xc0 < 0x17)) ||
         ((param_2 - 0xd8 < 0x1f || ((0xf7 < (int)param_2 || (param_2 == 0x5f))))))
      goto LAB_00072116;
LAB_0007214e:
      bVar4 = param_2 == 0x3a;
      goto LAB_0007240e;
    }
    iVar2 = xmlCharInRange(param_2,xmlIsBaseCharGroup,param_3,xmlIsBaseCharGroup,param_1,
                           xmlIsBaseCharGroup);
    if (((iVar2 == 0) && (0x51a5 < param_2 - 0x4e00)) &&
       ((param_2 != 0x3007 && (8 < param_2 - 0x3021)))) goto LAB_0007214e;
LAB_00072116:
    uVar3 = 1;
    goto LAB_00072204;
  case 0xb:
    bVar1 = false;
    goto LAB_00072154;
  case 0xc:
    bVar1 = true;
LAB_00072154:
    if ((int)param_2 < 0x100) {
      if (((((param_2 & 0xffffffdf) - 0x41 < 0x1a) || (param_2 - 0xc0 < 0x17)) ||
          (param_2 - 0xd8 < 0x1f)) ||
         (((0xf7 < (int)param_2 || (param_2 - 0x30 < 0xb)) ||
          ((param_2 - 0x2d < 2 || (param_2 == 0x5f)))))) goto LAB_00072116;
      bVar4 = param_2 == 0xb7;
      goto LAB_0007240e;
    }
    iVar2 = xmlCharInRange(param_2,xmlIsBaseCharGroup,param_3,xmlIsBaseCharGroup,param_1,
                           xmlIsBaseCharGroup);
    if (((iVar2 != 0) || (param_2 - 0x4e00 < 0x51a6)) ||
       ((param_2 == 0x3007 ||
        (((param_2 - 0x3021 < 9 ||
          (iVar2 = xmlCharInRange(param_2,xmlIsDigitGroup,param_2 - 0x4e00,xmlIsDigitGroup,param_1,
                                  xmlIsDigitGroup), iVar2 != 0)) ||
         (iVar2 = xmlCharInRange(param_2,xmlIsCombiningGroup), iVar2 != 0)))))) goto LAB_00072116;
    iVar2 = xmlCharInRange(param_2,xmlIsExtenderGroup);
    uVar3 = (uint)(iVar2 != 0);
    goto LAB_00072204;
  case 0xd:
    bVar1 = false;
    goto LAB_000721fe;
  case 0xe:
    bVar1 = true;
LAB_000721fe:
    uVar3 = xmlUCSIsCatNd(param_2);
    goto LAB_00072204;
  case 0xf:
    bVar1 = true;
    goto LAB_00072218;
  case 0x10:
    bVar1 = false;
LAB_00072218:
    uVar3 = xmlUCSIsCatP(param_2);
    if ((uVar3 == 0) && (uVar3 = xmlUCSIsCatZ(param_2), uVar3 == 0)) {
      uVar3 = xmlUCSIsCatC(param_2);
    }
    goto LAB_00072204;
  case 100:
    uVar3 = xmlUCSIsCatL(param_2);
    return uVar3;
  case 0x65:
    uVar3 = xmlUCSIsCatLu(param_2);
    return uVar3;
  case 0x66:
    uVar3 = xmlUCSIsCatLl(param_2);
    return uVar3;
  case 0x67:
    uVar3 = xmlUCSIsCatLt(param_2);
    return uVar3;
  case 0x68:
    uVar3 = xmlUCSIsCatLm(param_2);
    return uVar3;
  case 0x69:
    uVar3 = xmlUCSIsCatLo(param_2);
    return uVar3;
  case 0x6a:
    uVar3 = xmlUCSIsCatM(param_2);
    return uVar3;
  case 0x6b:
    uVar3 = xmlUCSIsCatMn(param_2);
    return uVar3;
  case 0x6c:
    uVar3 = xmlUCSIsCatMc(param_2);
    return uVar3;
  case 0x6d:
    uVar3 = xmlUCSIsCatMe(param_2);
    return uVar3;
  case 0x6e:
    uVar3 = xmlUCSIsCatN(param_2);
    return uVar3;
  case 0x6f:
    uVar3 = xmlUCSIsCatNd(param_2);
    return uVar3;
  case 0x70:
    uVar3 = xmlUCSIsCatNl(param_2);
    return uVar3;
  case 0x71:
    uVar3 = xmlUCSIsCatNo(param_2);
    return uVar3;
  case 0x72:
    uVar3 = xmlUCSIsCatP(param_2);
    return uVar3;
  case 0x73:
    uVar3 = xmlUCSIsCatPc(param_2);
    return uVar3;
  case 0x74:
    uVar3 = xmlUCSIsCatPd(param_2);
    return uVar3;
  case 0x75:
    uVar3 = xmlUCSIsCatPs(param_2);
    return uVar3;
  case 0x76:
    uVar3 = xmlUCSIsCatPe(param_2);
    return uVar3;
  case 0x77:
    uVar3 = xmlUCSIsCatPi(param_2);
    return uVar3;
  case 0x78:
    uVar3 = xmlUCSIsCatPf(param_2);
    return uVar3;
  case 0x79:
    uVar3 = xmlUCSIsCatPo(param_2);
    return uVar3;
  case 0x7a:
    uVar3 = xmlUCSIsCatZ(param_2);
    return uVar3;
  case 0x7b:
    uVar3 = xmlUCSIsCatZs(param_2);
    return uVar3;
  case 0x7c:
    uVar3 = xmlUCSIsCatZl(param_2);
    return uVar3;
  case 0x7d:
    uVar3 = xmlUCSIsCatZp(param_2);
    return uVar3;
  case 0x7e:
    uVar3 = xmlUCSIsCatS(param_2);
    return uVar3;
  case 0x7f:
    uVar3 = xmlUCSIsCatSm(param_2);
    return uVar3;
  case 0x80:
    uVar3 = xmlUCSIsCatSc(param_2);
    return uVar3;
  case 0x81:
    uVar3 = xmlUCSIsCatSk(param_2);
    return uVar3;
  case 0x82:
    uVar3 = xmlUCSIsCatSo(param_2);
    return uVar3;
  case 0x83:
    uVar3 = xmlUCSIsCatC(param_2);
    return uVar3;
  case 0x84:
    uVar3 = xmlUCSIsCatCc(param_2);
    return uVar3;
  case 0x85:
    uVar3 = xmlUCSIsCatCf(param_2);
    return uVar3;
  case 0x86:
    uVar3 = xmlUCSIsCatCo(param_2);
    return uVar3;
  case 0x88:
    uVar3 = xmlUCSIsBlock(param_2,param_5);
    return uVar3;
  }
  return 0;
}

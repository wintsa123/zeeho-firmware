// 功能：读取 DomainName。
// 名称：getDomainName
// 地址：0x153924
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * getDomainName(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  if (param_2 < param_1 || param_3 <= param_2) {
    debugf_("getDomainName: Illegal ptr not within packet boundaries");
  }
  else {
    *param_4 = 0;
    uVar3 = (uint)*param_2;
    pbVar4 = (byte *)0x0;
    pbVar8 = param_4;
    do {
      while( true ) {
        pbVar1 = param_2 + 1;
        if (uVar3 == 0) {
          if (pbVar4 == (byte *)0x0) {
            return pbVar1;
          }
          return pbVar4;
        }
        uVar5 = uVar3 & 0xc0;
        if (uVar5 == 0x40) {
          debugf_("getDomainName: Extended EDNS0 label types 0x%X not supported in name %##s",uVar3,
                  param_4,param_4,param_4);
          return (byte *)0x0;
        }
        if (0x40 < uVar5) break;
        if (uVar5 == 0) {
          pbVar7 = pbVar1 + uVar3;
          if (param_3 <= pbVar7) {
            debugf_("getDomainName: Malformed domain name (overruns packet end)");
            return (byte *)0x0;
          }
          if (param_4 + 0x100 <= pbVar8 + uVar3 + 1) {
            debugf_("getDomainName: Malformed domain name (more than 256 characters)");
            return (byte *)0x0;
          }
          *pbVar8 = (byte)uVar3;
          pbVar6 = pbVar8;
          do {
            pbVar2 = pbVar1 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar1;
            pbVar1 = pbVar2;
          } while (pbVar7 != pbVar2);
          pbVar8 = pbVar8 + uVar3 + 1;
          *pbVar8 = 0;
          uVar3 = (uint)param_2[uVar3 + 1];
          param_2 = pbVar7;
        }
        else {
LAB_001539d2:
          uVar3 = (uint)*pbVar1;
          param_2 = pbVar1;
        }
      }
      if (uVar5 == 0x80) {
        debugf_("getDomainName: Illegal label length 0x%X in domain name %##s",uVar3,param_4,param_4
                ,param_4);
        return (byte *)0x0;
      }
      if (uVar5 != 0xc0) goto LAB_001539d2;
      uVar5 = (uVar3 & 0x3f) << 8 | (uint)param_2[1];
      if (pbVar4 == (byte *)0x0) {
        pbVar4 = param_2 + 2;
      }
      if (param_3 <= param_1 + uVar5 || CARRY4((uint)param_1,uVar5)) {
        debugf_("getDomainName: Illegal compression pointer not within packet boundaries");
        return (byte *)0x0;
      }
      uVar3 = (uint)param_1[uVar5];
      param_2 = param_1 + uVar5;
    } while ((param_1[uVar5] & 0xc0) == 0);
    debugf_("getDomainName: Compression pointer must point to real label");
  }
  return (byte *)0x0;
}

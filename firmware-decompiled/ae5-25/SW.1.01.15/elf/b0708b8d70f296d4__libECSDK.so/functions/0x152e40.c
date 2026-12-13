// 功能：功能未能确认；可见对 DomainNameLengthLimit 的调用。
// 名称：ValidateRData
// 地址：0x152e40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ValidateRData(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;

  switch(param_1) {
  case 1:
    return param_2 == 4;
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 0xc:
    uVar1 = DomainNameLengthLimit(param_3 + 4,param_3 + 4 + param_2);
    bVar4 = uVar1 == 0x100;
    if (uVar1 < 0x101) {
      bVar4 = param_2 == uVar1;
    }
    return bVar4;
  default:
    goto switchD_00152e4a_caseD_6;
  case 0xd:
  case 0xe:
  case 0x10:
    if (param_2 == 0) {
      return false;
    }
    pbVar2 = (byte *)(param_3 + 4);
    pbVar3 = pbVar2 + param_2;
    for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + *pbVar2 + 1) {
    }
    return pbVar3 == pbVar2;
  case 0xf:
    uVar1 = DomainNameLengthLimit(param_3 + 6,param_3 + 4 + param_2);
    if (0x100 < uVar1) {
      return false;
    }
    uVar1 = uVar1 + 2;
    break;
  case 0x1c:
    return param_2 == 0x10;
  case 0x21:
    uVar1 = DomainNameLengthLimit(param_3 + 10,param_3 + 4 + param_2);
    if (0x100 < uVar1) {
      return false;
    }
    uVar1 = uVar1 + 6;
  }
  if (param_2 != uVar1) {
    return false;
  }
switchD_00152e4a_caseD_6:
  return true;
}

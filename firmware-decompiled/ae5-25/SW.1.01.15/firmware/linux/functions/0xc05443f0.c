// 功能：功能未能确认；可见对 validate_nla 的调用。
// 名称：nla_validate
// 地址：0xc05443f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int nla_validate(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_2 < 4) {
    return 0;
  }
  uVar3 = param_4;
  do {
    uVar2 = (uint)*param_1;
    if (uVar2 < 4) {
      return 0;
    }
    if (param_2 < (int)uVar2) {
      return 0;
    }
    iVar1 = validate_nla(param_1,param_3,param_4,uVar2,uVar3);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = *param_1 + 3 & 0xfffffffc;
    param_2 = param_2 - uVar2;
    param_1 = (ushort *)((int)param_1 + uVar2);
  } while (3 < param_2);
  return 0;
}

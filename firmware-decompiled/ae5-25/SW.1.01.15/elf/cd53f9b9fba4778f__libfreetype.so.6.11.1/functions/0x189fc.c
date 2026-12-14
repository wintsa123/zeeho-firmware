// 功能：实现 ft_corner_orientation：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：ft_corner_orientation
// 地址：0x189fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint ft_corner_orientation(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  if (param_2 == 0) {
    if ((int)param_1 < 0) {
      return -param_4;
    }
    return param_4;
  }
  if (param_1 == 0) {
    if ((int)param_2 < 0) {
      return param_3;
    }
    return -param_3;
  }
  if (param_4 == 0) {
    if ((int)param_3 < 0) {
      return -param_2;
    }
    return param_2;
  }
  if (param_3 == 0) {
    if ((int)param_4 < 0) {
      return param_1;
    }
    return -param_1;
  }
  uVar10 = (param_4 & 0xffff) * (param_1 >> 0x10);
  uVar5 = (param_4 >> 0x10) * (param_1 & 0xffff);
  uVar2 = (param_4 & 0xffff) * (param_1 & 0xffff);
  uVar6 = uVar5 + uVar10;
  uVar3 = (param_3 >> 0x10) * (param_2 & 0xffff);
  uVar8 = uVar6 * 0x10000;
  uVar11 = (param_3 & 0xffff) * (param_2 >> 0x10);
  uVar1 = (param_3 & 0xffff) * (param_2 & 0xffff);
  if (CARRY4(uVar5,uVar10)) {
    iVar9 = 0x10000;
  }
  else {
    iVar9 = 0;
  }
  uVar5 = uVar2 + uVar8;
  uVar10 = uVar3 + uVar11;
  uVar4 = uVar10 * 0x10000;
  if (CARRY4(uVar3,uVar11)) {
    iVar7 = 0x10000;
  }
  else {
    iVar7 = 0;
  }
  uVar3 = uVar1 + uVar4;
  uVar2 = (param_4 >> 0x10) * (param_1 >> 0x10) + (uVar6 >> 0x10) + (uint)CARRY4(uVar2,uVar8);
  uVar1 = (param_3 >> 0x10) * (param_2 >> 0x10) + (uVar10 >> 0x10) + (uint)CARRY4(uVar1,uVar4) +
          iVar7;
  if (iVar9 + uVar2 <= uVar1) {
    if (iVar9 + uVar2 < uVar1) {
      return 0xffffffff;
    }
    if (uVar5 <= uVar3) {
      if (uVar5 < uVar3) {
        uVar2 = 0xffffffff;
      }
      if (uVar3 == uVar5) {
        return 0;
      }
      return uVar2;
    }
  }
  return 1;
}

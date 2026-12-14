// 功能：实现 seekoff：处理相关业务逻辑；调用 std::__cxx11::stringbuf::seekoff、CARRY4、SBORROW4、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekoff
// 地址：0x41d01b28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

uint * std::__cxx11::stringbuf::seekoff
                 (uint *param_1,char *param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  uVar7 = *(uint *)(param_2 + 0x20) & 8;
  bVar9 = (param_6 & uVar7) != 0;
  uVar6 = (*(uint *)(param_2 + 0x20) & param_6 & 0x1f) >> 4;
  uVar2 = uVar6;
  if (!bVar9) {
    uVar2 = 0;
  }
  if (param_5 == 1) {
    uVar2 = 0;
  }
  uVar8 = (uint)bVar9 & (param_6 ^ 0x10) >> 4;
  param_1[0] = 0xff;
  param_1[1] = 0;
  uVar6 = uVar6 & (param_6 ^ 8) >> 3;
  param_1[2] = 0;
  param_1[3] = 0;
  if (uVar8 == 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if (iVar1 == 0 && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
    if (uVar2 == 0 && uVar6 == 0) {
      return param_1;
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 == 0 && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
  }
  uVar6 = uVar6 | uVar2;
  uVar3 = *(uint *)(param_2 + 0x14);
  if ((uVar3 != 0) && (*(uint *)(param_2 + 0xc) < uVar3)) {
    if (uVar7 == 0) {
      *(uint *)(param_2 + 4) = uVar3;
      *(uint *)(param_2 + 8) = uVar3;
    }
    *(uint *)(param_2 + 0xc) = uVar3;
  }
  if (param_5 == 1) {
    uVar3 = uVar3 - iVar1;
    uVar7 = param_3 + uVar3;
    uVar5 = *(int *)(param_2 + 8) - iVar1;
    uVar3 = param_4 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(param_3,uVar3);
    bVar9 = CARRY4(param_3,uVar5);
    param_3 = param_3 + uVar5;
    param_4 = param_4 + ((int)uVar5 >> 0x1f) + (uint)bVar9;
  }
  else {
    uVar7 = param_3;
    uVar3 = param_4;
    if (param_5 == 2) {
      uVar7 = *(int *)(param_2 + 0xc) - iVar1;
      bVar9 = CARRY4(param_3,uVar7);
      param_3 = param_3 + uVar7;
      param_4 = param_4 + ((int)uVar7 >> 0x1f) + (uint)bVar9;
      uVar7 = param_3;
      uVar3 = param_4;
    }
  }
  uVar2 = uVar2 | uVar8;
  if ((int)param_4 < 0) {
    uVar2 = 0;
  }
  if ((uVar2 != 0) &&
     (uVar2 = *(int *)(param_2 + 0xc) - iVar1, iVar4 = (int)uVar2 >> 0x1f,
     (int)((iVar4 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
     (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)(uVar2 < param_3))))) {
    iVar4 = *(int *)(param_2 + 4);
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = 0;
    *(uint *)(param_2 + 8) = param_3 + iVar4;
  }
  if ((int)uVar3 < 0) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    uVar2 = *(int *)(param_2 + 0xc) - iVar1;
    iVar1 = (int)uVar2 >> 0x1f;
    iVar4 = (iVar1 - uVar3) - (uint)(uVar2 < uVar7);
    if (iVar4 < 0 == (SBORROW4(iVar1,uVar3) != SBORROW4(iVar1 - uVar3,(uint)(uVar2 < uVar7)))) {
      _M_pbump(param_2,*(char **)(param_2 + 0x10),CONCAT44(iVar4,*(undefined4 *)(param_2 + 0x18)));
      *param_1 = uVar7;
      param_1[1] = uVar3;
      param_1[2] = 0;
    }
  }
  return param_1;
}

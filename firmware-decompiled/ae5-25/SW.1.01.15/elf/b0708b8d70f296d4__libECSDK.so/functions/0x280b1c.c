// 功能：实现 seekoff：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::seekoff、CARRY4、SBORROW4、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekoff
// 地址：0x280b1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

uint * std::__cxx11::wstringbuf::seekoff
                 (uint *param_1,wchar_t *param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  wchar_t wVar6;
  uint uVar7;
  uint uVar8;
  wchar_t wVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  wVar9 = param_2[8];
  uVar7 = wVar9 & 8;
  uVar10 = param_6 & 0x10;
  bVar12 = (param_6 & uVar7) != 0;
  uVar1 = (uint)bVar12;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  uVar5 = (uint)((wVar9 & uVar10) != 0);
  if (param_5 == 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = uVar5;
  }
  uVar5 = uVar5 & (param_6 ^ 8) >> 3;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar2 = uVar1 & uVar11;
  if (bVar12 && uVar10 == 0) {
    wVar9 = param_2[1];
    if (wVar9 == L'\0' && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
  }
  else {
    wVar9 = param_2[4];
    if (wVar9 == L'\0' && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
    if (uVar2 == 0 && uVar5 == 0) {
      return param_1;
    }
  }
  uVar2 = uVar2 | uVar5;
  wVar6 = param_2[5];
  if ((wVar6 != L'\0') && ((uint)param_2[3] < (uint)wVar6)) {
    if (uVar7 == 0) {
      param_2[1] = wVar6;
      param_2[2] = wVar6;
    }
    param_2[3] = wVar6;
  }
  if (param_5 == 1) {
    uVar5 = wVar6 - wVar9 >> 2;
    bVar12 = CARRY4(param_3,uVar5);
    uVar7 = param_2[2] - wVar9 >> 2;
    uVar8 = param_3 + uVar7;
    uVar7 = param_4 + (param_2[2] - wVar9 >> 0x1f) + (uint)CARRY4(param_3,uVar7);
    param_3 = param_3 + uVar5;
    param_4 = param_4 + (wVar6 - wVar9 >> 0x1f) + (uint)bVar12;
  }
  else {
    uVar8 = param_3;
    uVar7 = param_4;
    if (param_5 == 2) {
      uVar5 = param_2[3] - wVar9 >> 2;
      uVar8 = param_3 + uVar5;
      param_4 = param_4 + (param_2[3] - wVar9 >> 0x1f) + (uint)CARRY4(param_3,uVar5);
      param_3 = uVar8;
      uVar7 = param_4;
    }
  }
  uVar1 = (uVar10 == 0 | uVar11) & uVar1;
  if ((int)uVar7 < 0) {
    uVar1 = 0;
  }
  if ((uVar1 != 0) &&
     (iVar3 = param_2[3] - wVar9 >> 0x1f, bVar12 = (uint)(param_2[3] - wVar9 >> 2) < uVar8,
     (int)((iVar3 - uVar7) - (uint)bVar12) < 0 ==
     (SBORROW4(iVar3,uVar7) != SBORROW4(iVar3 - uVar7,(uint)bVar12)))) {
    wVar6 = param_2[1];
    *param_1 = uVar8;
    param_1[1] = uVar7;
    param_2[2] = wVar6 + uVar8 * 4;
  }
  if ((int)param_4 < 0) {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    iVar3 = param_2[3] - wVar9 >> 0x1f;
    bVar12 = (uint)(param_2[3] - wVar9 >> 2) < param_3;
    iVar4 = (iVar3 - param_4) - (uint)bVar12;
    if (iVar4 < 0 == (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)bVar12))) {
      _M_pbump(param_2,(wchar_t *)param_2[4],CONCAT44(iVar4,param_2[6]));
      *param_1 = param_3;
      param_1[1] = param_4;
    }
  }
  return param_1;
}

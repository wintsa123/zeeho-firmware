// 功能：实现 seekoff：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::seekoff、CARRY4、SBORROW4、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekoff
// 地址：0x41d04fa8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

uint * std::__cxx11::wstringbuf::seekoff
                 (uint *param_1,wchar_t *param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  wchar_t wVar5;
  wchar_t wVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;

  uVar12 = param_2[8] & 8;
  bVar14 = (param_6 & uVar12) == 0;
  puVar9 = (uint *)((uint)(param_2[8] & param_6 & 0x1fU) >> 4);
  puVar4 = param_1;
  if (bVar14) {
    puVar4 = (uint *)0x0;
  }
  bVar14 = !bVar14;
  puVar3 = puVar9;
  if (!bVar14) {
    puVar3 = puVar4;
  }
  if (param_5 == 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)puVar3 & 1;
  }
  uVar13 = (uint)bVar14 & (param_6 ^ 0x10) >> 4;
  param_1[0] = 0xff;
  param_1[1] = 0;
  uVar10 = (uint)puVar9 & (param_6 ^ 8) >> 3;
  param_1[2] = 0;
  param_1[3] = 0;
  if (uVar13 == 0) {
    wVar5 = param_2[4];
    if (wVar5 == L'\0' && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
    if (uVar7 == 0 && uVar10 == 0) {
      return param_1;
    }
  }
  else {
    wVar5 = param_2[1];
    if (wVar5 == L'\0' && (param_3 != 0 || param_4 != 0)) {
      return param_1;
    }
  }
  uVar10 = uVar10 | uVar7;
  wVar6 = param_2[5];
  if ((wVar6 != L'\0') && ((uint)param_2[3] < (uint)wVar6)) {
    if (uVar12 == 0) {
      param_2[1] = wVar6;
      param_2[2] = wVar6;
    }
    param_2[3] = wVar6;
  }
  if (param_5 == 1) {
    uVar12 = wVar6 - wVar5 >> 2;
    uVar11 = param_3 + uVar12;
    uVar2 = param_2[2] - wVar5 >> 2;
    uVar12 = param_4 + (wVar6 - wVar5 >> 0x1f) + (uint)CARRY4(param_3,uVar12);
    bVar14 = CARRY4(param_3,uVar2);
    param_3 = param_3 + uVar2;
    param_4 = param_4 + (param_2[2] - wVar5 >> 0x1f) + (uint)bVar14;
  }
  else {
    uVar11 = param_3;
    uVar12 = param_4;
    if (param_5 == 2) {
      uVar12 = param_2[3] - wVar5 >> 2;
      bVar14 = CARRY4(param_3,uVar12);
      param_3 = param_3 + uVar12;
      param_4 = param_4 + (param_2[3] - wVar5 >> 0x1f) + (uint)bVar14;
      uVar11 = param_3;
      uVar12 = param_4;
    }
  }
  uVar7 = uVar7 | uVar13;
  if ((int)param_4 < 0) {
    uVar7 = 0;
  }
  if ((uVar7 != 0) &&
     (bVar14 = (uint)(param_2[3] - wVar5 >> 2) < param_3, iVar1 = param_2[3] - wVar5 >> 0x1f,
     (int)((iVar1 - param_4) - (uint)bVar14) < 0 ==
     (SBORROW4(iVar1,param_4) != SBORROW4(iVar1 - param_4,(uint)bVar14)))) {
    wVar6 = param_2[1];
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = 0;
    param_2[2] = wVar6 + param_3 * 4;
  }
  if ((int)uVar12 < 0) {
    uVar10 = 0;
  }
  if (uVar10 != 0) {
    bVar14 = (uint)(param_2[3] - wVar5 >> 2) < uVar11;
    iVar1 = param_2[3] - wVar5 >> 0x1f;
    iVar8 = (iVar1 - uVar12) - (uint)bVar14;
    if (iVar8 < 0 == (SBORROW4(iVar1,uVar12) != SBORROW4(iVar1 - uVar12,(uint)bVar14))) {
      _M_pbump(param_2,(wchar_t *)param_2[4],CONCAT44(iVar8,param_2[6]));
      *param_1 = uVar11;
      param_1[1] = uVar12;
      param_1[2] = 0;
    }
  }
  return param_1;
}

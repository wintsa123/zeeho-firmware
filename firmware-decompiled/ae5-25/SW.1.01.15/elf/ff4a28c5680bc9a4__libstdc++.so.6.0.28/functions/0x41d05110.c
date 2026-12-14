// 功能：实现 seekpos：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::seekpos、SBORROW4、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekpos
// 地址：0x41d05110
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

uint * std::__cxx11::wstringbuf::seekpos
                 (uint *param_1,wchar_t *param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,uint param_7)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t wVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  uVar4 = param_2[8] & 8;
  uVar5 = param_7 & uVar4;
  param_7 = param_2[8] & param_7;
  param_1[2] = 0;
  param_1[3] = 0;
  if (uVar5 == 0) {
    wVar3 = param_2[4];
  }
  else {
    wVar3 = param_2[1];
  }
  param_1[0] = 0xff;
  param_1[1] = 0;
  if ((wVar3 != L'\0' || param_3 == 0 && param_4 == 0) && ((param_7 & 0x18) != 0)) {
    wVar1 = param_2[5];
    if ((wVar1 != L'\0') && ((uint)param_2[3] < (uint)wVar1)) {
      if (uVar4 == 0) {
        param_2[1] = wVar1;
        param_2[2] = wVar1;
      }
      param_2[3] = wVar1;
    }
    if ((-1 < (int)param_4) &&
       (bVar6 = (uint)(param_2[3] - wVar3 >> 2) < param_3, iVar2 = param_2[3] - wVar3 >> 0x1f,
       (int)((iVar2 - param_4) - (uint)bVar6) < 0 ==
       (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)bVar6)))) {
      if (uVar5 != 0) {
        param_2[2] = param_2[1] + param_3 * 4;
      }
      iVar2 = param_7 << 0x1b;
      if (iVar2 < 0) {
        _M_pbump(param_2,(wchar_t *)param_2[4],CONCAT44(iVar2,param_2[6]));
      }
      *param_1 = param_3;
      param_1[1] = param_4;
      param_1[2] = param_5;
      param_1[3] = param_6;
    }
  }
  return param_1;
}

// 功能：实现 seekpos：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::seekpos、SBORROW4、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekpos
// 地址：0x280c8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

uint * std::__cxx11::wstringbuf::seekpos
                 (uint *param_1,wchar_t *param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,uint param_7)

{
  wchar_t wVar1;
  int iVar2;
  uint uVar3;
  wchar_t wVar4;
  wchar_t wVar5;
  bool bVar6;

  wVar4 = param_2[8];
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  uVar3 = param_7 & wVar4 & 8U;
  if (uVar3 == 0) {
    wVar5 = param_2[4];
  }
  else {
    wVar5 = param_2[1];
  }
  param_1[2] = 0;
  param_1[3] = 0;
  if ((wVar5 != L'\0' || param_3 == 0 && param_4 == 0) && ((param_7 & 0x18 & wVar4) != 0)) {
    wVar1 = param_2[5];
    if ((wVar1 != L'\0') && ((uint)param_2[3] < (uint)wVar1)) {
      if ((wVar4 & 8U) == 0) {
        param_2[1] = wVar1;
        param_2[2] = wVar1;
      }
      param_2[3] = wVar1;
    }
    if (-1 < (int)param_4) {
      iVar2 = param_2[3] - wVar5 >> 0x1f;
      bVar6 = (uint)(param_2[3] - wVar5 >> 2) < param_3;
      wVar5 = (iVar2 - param_4) - (uint)bVar6;
      if (wVar5 < L'\0' == (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)bVar6))) {
        if (uVar3 != 0) {
          wVar5 = param_2[1] + param_3 * 4;
          param_2[2] = wVar5;
        }
        if ((param_7 & 0x10 & wVar4) != 0) {
          _M_pbump(param_2,(wchar_t *)param_2[4],CONCAT44(wVar5,param_2[6]));
        }
        *param_1 = param_3;
        param_1[1] = param_4;
        param_1[2] = param_5;
        param_1[3] = param_6;
      }
    }
  }
  return param_1;
}

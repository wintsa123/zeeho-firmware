// 功能：实现 _M_extract_num：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>，操作全局量 LAB_0024ac64、LAB_0024abf6，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_num
// 地址：0x24ab54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_num(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, int&, int, int, unsigned int,
   std::ios_base&, std::_Ios_Iostate&) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_num(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,int *param_5,
              int param_6,int *param_7,int param_8,int param_9,uint param_10,int param_11,
              uint *param_12)

{
  ctype *pcVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_11 + 0x6c));
  if (param_10 == 2) {
    uVar5 = 10;
  }
  else if (param_10 == 4) {
    uVar5 = 1000;
  }
  else {
    uVar5 = 1;
  }
  iVar4 = 0;
  uVar6 = 0;
  while (param_3 != (int *)0x0) {
    iVar2 = param_4;
    if (param_4 == -1) {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar2 = *(int *)param_3[2];
      }
      else {
        iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar2 == -1) break;
    }
    param_4 = iVar2;
    if (param_5 != (int *)0x0) {
      if (param_6 == -1) {
        bVar3 = false;
LAB_0024ac64:
        if ((int *)param_5[2] < (int *)param_5[3]) {
          param_6 = *(int *)param_5[2];
        }
        else {
          param_6 = (**(code **)(*param_5 + 0x24))(param_5);
        }
        if (param_6 == -1) {
          param_5 = (int *)0x0;
        }
        param_4 = iVar2;
        if (((param_6 == -1) != bVar3) && (uVar6 < param_10)) {
          if (param_3 == (int *)0x0) goto LAB_0024abf6;
          if (iVar2 == -1) {
            if ((int *)param_3[2] < (int *)param_3[3]) {
              iVar2 = *(int *)param_3[2];
            }
            else {
              iVar2 = (**(code **)(*param_3 + 0x24))(param_3);
            }
            param_4 = iVar2;
            if (iVar2 == -1) {
              param_3 = (int *)0x0;
              param_4 = -1;
            }
          }
          goto LAB_0024abfa;
        }
      }
      goto LAB_0024abb2;
    }
    if (param_10 <= uVar6) goto LAB_0024abb2;
LAB_0024abfa:
    iVar2 = (**(code **)(*(int *)pcVar1 + 0x30))(pcVar1,iVar2,0x2a);
    if (9 < (iVar2 - 0x30U & 0xff)) goto LAB_0024ac48;
    iVar4 = (iVar2 - 0x30U) + iVar4 * 10;
    if ((param_9 < (int)(iVar4 * uVar5)) || ((int)(iVar4 * uVar5 + uVar5) <= param_8))
    goto LAB_0024ac48;
    uVar5 = uVar5 / 10;
    if (param_3 != (int *)0x0) {
      if ((uint)param_3[2] < (uint)param_3[3]) {
        param_3[2] = param_3[2] + 4;
      }
      else {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      param_4 = -1;
    }
    uVar6 = uVar6 + 1;
  }
  if (param_5 != (int *)0x0) {
    if (param_6 == -1) {
      bVar3 = true;
      param_3 = (int *)0x0;
      iVar2 = param_4;
      goto LAB_0024ac64;
    }
    if (uVar6 < param_10) {
      param_3 = (int *)0x0;
LAB_0024abf6:
      iVar2 = -1;
      goto LAB_0024abfa;
    }
  }
  param_3 = (int *)0x0;
LAB_0024abb2:
  if (uVar6 == param_10) goto LAB_0024abb8;
LAB_0024ac48:
  if (param_10 == 4 && uVar6 == 2) {
    iVar4 = iVar4 + -100;
LAB_0024abb8:
    *param_7 = iVar4;
  }
  else {
    *param_12 = *param_12 | 4;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}

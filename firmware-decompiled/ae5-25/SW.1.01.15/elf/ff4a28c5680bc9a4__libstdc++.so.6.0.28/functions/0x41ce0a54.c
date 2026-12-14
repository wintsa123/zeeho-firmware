// 功能：实现 _M_extract_num：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>，操作全局量 LAB_41ce0b86、LAB_41ce0b94，根据条件分支处理，包含循环遍历。
// 名称：_M_extract_num
// 地址：0x41ce0a54
// 组件：libstdc++.so.6.0.28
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
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;

  pcVar2 = use_facet<std::ctype<wchar_t>>((locale *)(param_11 + 0x6c));
  if (param_10 == 2) {
    uVar5 = 10;
  }
  else if (param_10 == 4) {
    uVar5 = 1000;
  }
  else {
    uVar5 = 1;
  }
  iVar6 = 0;
  uVar7 = 0;
  while( true ) {
    bVar1 = param_4 == -1;
    bVar8 = param_3 != (int *)0x0;
    bVar4 = bVar1;
    if (bVar8 && bVar1) {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar3 = *(int *)param_3[2];
      }
      else {
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
      }
      if (iVar3 == -1) {
        param_3 = (int *)0x0;
      }
      bVar4 = iVar3 == -1 && (bVar8 && bVar1);
    }
    if (param_5 != (int *)0x0 && param_6 == -1) {
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar3 = *(int *)param_5[2];
      }
      else {
        iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      bVar8 = iVar3 == -1;
      if (bVar8) {
        param_5 = (int *)0x0;
      }
    }
    else {
      bVar8 = param_6 == -1;
    }
    bVar4 = (bool)(bVar4 ^ bVar8);
    if (param_10 <= uVar7) {
      bVar4 = false;
    }
    if (!bVar4) break;
    iVar3 = param_4;
    if (param_3 != (int *)0x0 && bVar1) {
      if ((int *)param_3[2] < (int *)param_3[3]) {
        iVar3 = *(int *)param_3[2];
      }
      else {
        iVar3 = (**(code **)(*param_3 + 0x24))(param_3,param_4);
      }
      if (iVar3 == -1) {
        param_3 = (int *)0x0;
      }
    }
    iVar3 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,iVar3,0x2a);
    if (9 < (iVar3 - 0x30U & 0xff)) goto LAB_41ce0b86;
    iVar6 = iVar6 * 10 + (iVar3 - 0x30U);
    if ((param_9 < (int)(iVar6 * uVar5)) || ((int)(iVar6 * uVar5 + uVar5) <= param_8))
    goto LAB_41ce0b86;
    uVar5 = uVar5 / 10;
    if ((uint)param_3[2] < (uint)param_3[3]) {
      param_3[2] = param_3[2] + 4;
    }
    else {
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    uVar7 = uVar7 + 1;
    param_4 = -1;
  }
  if (uVar7 == param_10) goto LAB_41ce0b94;
LAB_41ce0b86:
  if (param_10 == 4 && uVar7 == 2) {
    iVar6 = iVar6 + -100;
LAB_41ce0b94:
    *param_7 = iVar6;
  }
  else {
    *param_12 = *param_12 | 4;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}

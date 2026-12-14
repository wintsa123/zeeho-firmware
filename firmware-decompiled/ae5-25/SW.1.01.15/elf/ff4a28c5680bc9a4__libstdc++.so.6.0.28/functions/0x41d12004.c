// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x41d12004
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,undefined4 param_9,byte param_10,byte param_11)

{
  ctype *pcVar1;
  int *piVar2;
  int *extraout_r2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int *local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  int local_44;
  int *local_40;
  int iStack_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  undefined4 uStack_2c;

  local_40 = param_5;
  iStack_3c = param_6;
  local_50 = param_3;
  local_4c = param_4;
  local_48 = (int *)param_3;
  local_44 = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  local_38 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x25);
  if (param_11 == 0) {
    local_34 = (uint)param_10;
    local_30 = 0;
  }
  else {
    uStack_2c = 0;
    local_34 = (uint)param_11;
    local_30 = (uint)param_10;
  }
  local_40 = param_5;
  iStack_3c = param_6;
  local_48 = (int *)param_3;
  local_44 = param_4;
  _M_extract_via_format
            (&local_58,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_38);
  local_48 = local_58;
  local_44 = iStack_54;
  bVar6 = iStack_54 == -1;
  piVar5 = local_58;
  if (local_58 != (int *)0x0 && bVar6) {
    if ((int *)local_58[2] < (int *)local_58[3]) {
      iVar4 = *(int *)local_58[2];
    }
    else {
      iVar4 = (**(code **)(*local_58 + 0x24))(local_58);
    }
    if (iVar4 == -1) {
      piVar5 = (int *)0x0;
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
  }
  bVar3 = param_6 == -1;
  piVar2 = (int *)0x0;
  if (param_5 != (int *)0x0 && bVar3) {
    piVar2 = (int *)param_5[2];
    if (piVar2 < (int *)param_5[3]) {
      iVar4 = *piVar2;
    }
    else {
      iVar4 = (**(code **)(*param_5 + 0x24))(param_5);
      piVar2 = extraout_r2;
    }
    bVar3 = iVar4 == -1;
  }
  *param_1 = piVar5;
  if (bVar3 == bVar6) {
    piVar2 = (int *)*param_8;
  }
  param_1[1] = iStack_54;
  if (bVar3 == bVar6) {
    *param_8 = (uint)piVar2 | 2;
  }
  return param_1;
}

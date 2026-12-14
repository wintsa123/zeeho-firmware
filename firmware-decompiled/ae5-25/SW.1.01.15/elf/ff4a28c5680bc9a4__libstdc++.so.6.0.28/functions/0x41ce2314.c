// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x41ce2314
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,undefined4 param_9,byte param_10,byte param_11)

{
  ctype *pcVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int *local_48;
  int iStack_44;
  int *local_40;
  int iStack_3c;
  undefined4 local_38;
  uint local_34;
  uint uStack_30;
  undefined4 local_2c;

  local_40 = (int *)param_3;
  iStack_3c = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  local_38 = (**(code **)(*(int *)pcVar1 + 0x28))(pcVar1,0x25);
  if (param_11 == 0) {
    local_34 = (uint)param_10;
    uStack_30 = 0;
  }
  else {
    local_2c = 0;
    local_34 = (uint)param_11;
    uStack_30 = (uint)param_10;
  }
  _M_extract_via_format
            (&local_48,param_2,local_40,iStack_3c,param_5,param_6,param_7,param_8,param_9,&local_38)
  ;
  local_40 = local_48;
  iStack_3c = iStack_44;
  uVar2 = (uint)(iStack_44 == -1);
  if (local_48 == (int *)0x0) {
    uVar2 = 0;
  }
  piVar3 = local_48;
  uVar6 = (uint)(iStack_44 == -1);
  if (uVar2 != 0) {
    if ((int *)local_48[2] < (int *)local_48[3]) {
      iVar5 = *(int *)local_48[2];
    }
    else {
      iVar5 = (**(code **)(*local_48 + 0x24))(local_48);
    }
    if (iVar5 == -1) {
      piVar3 = (int *)0x0;
      uVar6 = uVar2;
    }
    else {
      uVar6 = 0;
    }
  }
  uVar4 = (uint)(param_6 == -1);
  uVar2 = uVar4;
  if (param_5 == (int *)0x0) {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    if ((int *)param_5[2] < (int *)param_5[3]) {
      iVar5 = *(int *)param_5[2];
    }
    else {
      iVar5 = (**(code **)(*param_5 + 0x24))();
    }
    uVar4 = (uint)(iVar5 == -1);
  }
  bVar7 = uVar4 == uVar6;
  if (bVar7) {
    uVar4 = *param_8;
  }
  *param_1 = piVar3;
  param_1[1] = iStack_3c;
  if (bVar7) {
    *param_8 = uVar4 | 2;
  }
  return param_1;
}

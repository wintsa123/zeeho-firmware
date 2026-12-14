// 功能：实现 do_get_time：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、_M_extract_via_format，根据条件分支处理，读写参数对象字段。
// 名称：do_get_time
// 地址：0x41ce2144
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_time(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_time(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           int *param_5,int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  __timepunct *p_Var1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int *local_28;
  int iStack_24;
  int *local_20;
  int iStack_1c;

  local_20 = (int *)param_3;
  iStack_1c = param_4;
  p_Var1 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_7 + 0x6c));
  _M_extract_via_format
            (&local_28,param_2,local_20,iStack_1c,param_5,param_6,param_7,param_8,param_9,
             *(undefined4 *)(*(int *)(p_Var1 + 8) + 0x10));
  local_20 = local_28;
  iStack_1c = iStack_24;
  uVar2 = (uint)(iStack_24 == -1);
  if (local_28 == (int *)0x0) {
    uVar2 = 0;
  }
  piVar3 = local_28;
  uVar6 = (uint)(iStack_24 == -1);
  if (uVar2 != 0) {
    if ((int *)local_28[2] < (int *)local_28[3]) {
      iVar5 = *(int *)local_28[2];
    }
    else {
      iVar5 = (**(code **)(*local_28 + 0x24))(local_28);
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
  bVar7 = uVar6 == uVar4;
  if (bVar7) {
    uVar4 = *param_8;
  }
  *param_1 = piVar3;
  param_1[1] = iStack_1c;
  if (bVar7) {
    *param_8 = uVar4 | 2;
  }
  return param_1;
}

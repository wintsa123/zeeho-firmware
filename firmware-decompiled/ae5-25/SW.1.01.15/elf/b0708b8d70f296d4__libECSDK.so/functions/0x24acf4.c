// 功能：实现 do_get_year：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_num，操作全局量 LAB_0024ada8、LAB_0024ad70，根据条件分支处理，读写参数对象字段。
// 名称：do_get_year
// 地址：0x24acf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_year(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_year(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int *local_38;
  int iStack_34;
  int *local_30;
  int iStack_2c;
  int local_28;
  int local_24;

  local_30 = (int *)param_3;
  iStack_2c = param_4;
  use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  local_24 = 0;
  _M_extract_num(&local_38,param_2,local_30,iStack_2c,param_5,param_6,&local_28,0,9999,4,param_7,
                 &local_24);
  local_30 = local_38;
  iStack_2c = iStack_34;
  if (local_24 == 0) {
    if (local_28 < 0) {
      local_28 = local_28 + 100;
    }
    else {
      local_28 = local_28 + -0x76c;
    }
    *(int *)(param_9 + 0x14) = local_28;
    if (local_38 == (int *)0x0) goto LAB_0024ada8;
LAB_0024ad70:
    iVar1 = iStack_34;
    if (iStack_34 == -1) {
      if ((int *)local_38[2] < (int *)local_38[3]) {
        iVar1 = *(int *)local_38[2];
      }
      else {
        iVar1 = (**(code **)(*local_38 + 0x24))(local_38);
      }
      if (iVar1 == -1) goto LAB_0024ada8;
    }
    piVar3 = local_38;
    if (param_5 == (int *)0x0) goto LAB_0024ad8c;
    if (param_6 == -1) {
      bVar4 = false;
      goto LAB_0024ade0;
    }
  }
  else {
    *param_8 = *param_8 | 4;
    if (local_38 != (int *)0x0) goto LAB_0024ad70;
LAB_0024ada8:
    piVar3 = (int *)0x0;
    iVar1 = iStack_34;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        *param_1 = 0;
        param_1[1] = iStack_34;
        return param_1;
      }
      bVar4 = true;
      piVar3 = (int *)0x0;
LAB_0024ade0:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar2 = *(int *)param_5[2];
      }
      else {
        iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if ((iVar2 == -1) != bVar4) {
        *param_1 = piVar3;
        param_1[1] = iVar1;
        return param_1;
      }
    }
  }
  *param_8 = *param_8 | 2;
LAB_0024ad8c:
  *param_1 = piVar3;
  param_1[1] = iVar1;
  return param_1;
}

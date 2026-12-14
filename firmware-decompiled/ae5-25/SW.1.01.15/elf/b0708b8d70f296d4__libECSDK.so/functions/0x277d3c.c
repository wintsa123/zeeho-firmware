// 功能：实现 do_get：查询、读取或获取所需数据；调用 std::string::reserve、_M_extract_float、locale::facet::_S_get_c_locale、__convert_to_v<long_double>、FUN_002716b8，操作全局量 LAB_00277dfc、LAB_00277e32，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x277d3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, long double&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,undefined4 param_7,_Ios_Iostate *param_8,longdouble *param_9)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int iStack_34;
  char *local_30;
  __locale_struct *local_2c [2];

  local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  local_38 = (int *)param_3;
  iStack_34 = param_4;
  std::string::reserve((string *)&local_30,0x20);
  _M_extract_float(&local_40,param_2,local_38,iStack_34,param_5,param_6,param_7,param_8,
                   (string *)&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  iStack_34 = iStack_3c;
  local_2c[0] = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar1,param_9,param_8,local_2c);
  if (local_40 == (int *)0x0) {
LAB_00277dfc:
    piVar4 = (int *)0x0;
    iVar2 = iStack_3c;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        *param_1 = 0;
        param_1[1] = iStack_3c;
        goto joined_r0x00277e1e;
      }
      bVar5 = true;
      piVar4 = (int *)0x0;
LAB_00277e32:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar3 = *(int *)param_5[2];
      }
      else {
        iVar3 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if ((iVar3 == -1) != bVar5) goto LAB_00277dd6;
    }
LAB_00277dce:
    *(uint *)param_8 = *(uint *)param_8 | 2;
  }
  else {
    iVar2 = iStack_3c;
    if (iStack_3c == -1) {
      if ((int *)local_40[2] < (int *)local_40[3]) {
        iVar2 = *(int *)local_40[2];
      }
      else {
        iVar2 = (**(code **)(*local_40 + 0x24))(local_40);
      }
      if (iVar2 == -1) goto LAB_00277dfc;
    }
    piVar4 = local_40;
    if (param_5 != (int *)0x0) {
      if (param_6 == -1) {
        bVar5 = false;
        goto LAB_00277e32;
      }
      goto LAB_00277dce;
    }
  }
LAB_00277dd6:
  *param_1 = piVar4;
  param_1[1] = iVar2;
joined_r0x00277e1e:
  if (local_30 + -0xc == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_002716b8(local_30 + -0xc,local_2c);
  return param_1;
}

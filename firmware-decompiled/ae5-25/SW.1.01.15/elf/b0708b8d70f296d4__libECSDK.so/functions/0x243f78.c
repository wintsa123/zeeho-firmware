// 功能：实现 do_get：查询、读取或获取所需数据；调用 std::string::reserve、_M_extract_float、locale::facet::_S_get_c_locale、__convert_to_v<long_double>、FUN_0023d44c，操作全局量 LAB_0024407c、LAB_00244014，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x243f78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, long double&) const */

undefined4 *
std::num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,undefined4 param_7,_Ios_Iostate *param_8,longdouble *param_9)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint uStack_34;
  char *local_30;
  __locale_struct *local_2c [2];

  local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  local_38 = (int *)param_3;
  uStack_34 = param_4;
  std::string::reserve((string *)&local_30,0x20);
  _M_extract_float(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_7,param_8,
                   (string *)&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  uStack_34 = uStack_3c;
  local_2c[0] = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar1,param_9,param_8,local_2c);
  if (local_40 == (int *)0x0) {
LAB_0024407c:
    piVar3 = (int *)0x0;
    uVar5 = uStack_3c;
    if (param_5 != (int *)0x0) {
      if ((param_6 != -1) || ((uint)param_5[2] < (uint)param_5[3])) {
        piVar3 = (int *)0x0;
        goto LAB_00244014;
      }
      bVar4 = true;
      piVar3 = (int *)0x0;
LAB_00244044:
      iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
      uStack_3c = uVar5;
      if ((iVar2 == -1) != bVar4) goto LAB_00244014;
    }
  }
  else {
    uVar5 = uStack_3c;
    if (uStack_3c == 0xffffffff) {
      if ((byte *)local_40[2] < (byte *)local_40[3]) {
        uVar5 = (uint)*(byte *)local_40[2];
      }
      else {
        uVar5 = (**(code **)(*local_40 + 0x24))(local_40);
        if (uVar5 == 0xffffffff) goto LAB_0024407c;
      }
    }
    piVar3 = local_40;
    uStack_3c = uVar5;
    if (param_5 == (int *)0x0) goto LAB_00244014;
    if ((param_6 == -1) && ((uint)param_5[3] <= (uint)param_5[2])) {
      bVar4 = false;
      goto LAB_00244044;
    }
  }
  *(uint *)param_8 = *(uint *)param_8 | 2;
  uStack_3c = uVar5;
LAB_00244014:
  *param_1 = piVar3;
  param_1[1] = uStack_3c;
  if (local_30 + -0xc == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0023d44c(local_30 + -0xc,local_2c);
  return param_1;
}

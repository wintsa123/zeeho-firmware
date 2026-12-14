// 功能：实现 do_get：查询、读取或获取所需数据；调用 block、std::string::reserve、_M_extract_float、locale::facet::_S_get_c_locale、__convert_to_v<long_double>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_get
// 地址：0x41d133cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d13504) */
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
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int local_34;
  char *local_30;
  __locale_struct *local_2c [2];

  local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
  local_38 = (int *)param_3;
  local_34 = param_4;
  std::string::reserve((string *)&local_30,0x20);
  _M_extract_float(&local_40,param_2,local_38,local_34,param_5,param_6,param_7,param_8,
                   (string *)&local_30);
  pcVar1 = local_30;
  local_38 = local_40;
  local_34 = iStack_3c;
  local_2c[0] = (__locale_struct *)locale::facet::_S_get_c_locale();
  __convert_to_v<long_double>(pcVar1,param_9,param_8,local_2c);
  uVar2 = (uint)(local_34 == -1);
  if (local_40 == (int *)0x0) {
    uVar2 = 0;
  }
  uVar6 = (uint)(local_34 == -1);
  piVar7 = local_40;
  if (uVar2 != 0) {
    if ((int *)local_40[2] < (int *)local_40[3]) {
      iVar3 = *(int *)local_40[2];
    }
    else {
      iVar3 = (**(code **)(*local_40 + 0x24))(local_40);
    }
    if (iVar3 == -1) {
      piVar7 = (int *)0x0;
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
      iVar3 = *(int *)param_5[2];
    }
    else {
      iVar3 = (**(code **)(*param_5 + 0x24))();
    }
    uVar4 = (uint)(iVar3 == -1);
  }
  bVar8 = uVar6 == uVar4;
  if (bVar8) {
    uVar4 = *(uint *)param_8 | 2;
  }
  *param_1 = piVar7;
  param_1[1] = local_34;
  if (bVar8) {
    *(uint *)param_8 = uVar4;
  }
  if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_30 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar8 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar8);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 < 1) {
      local_38 = piVar7;
      std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
    }
  }
  return param_1;
}

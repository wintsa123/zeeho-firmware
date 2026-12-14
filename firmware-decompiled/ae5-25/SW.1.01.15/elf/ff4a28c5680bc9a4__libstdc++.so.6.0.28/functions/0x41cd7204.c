// 功能：实现 do_get_year：查询、读取或获取所需数据；调用 _M_extract_num，根据条件分支处理，读写参数对象字段。
// 名称：do_get_year
// 地址：0x41cd7204
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get_year(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*)
   const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_year
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,undefined4 param_7,uint *param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_30;
  int iStack_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c [2];

  local_1c[0] = 0;
  local_28 = (int *)param_3;
  local_24 = param_4;
  _M_extract_num(&local_30,param_2,param_3,param_4,param_5,param_6,&local_20,0,9999,4,param_7,
                 local_1c);
  local_28 = local_30;
  local_24 = iStack_2c;
  if (local_1c[0] == 0) {
    if (local_20 < 0) {
      local_20 = local_20 + 100;
    }
    else {
      local_20 = local_20 + -0x76c;
    }
    *(int *)(param_9 + 0x14) = local_20;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  uVar2 = (uint)(iStack_2c == -1);
  if (local_30 == (int *)0x0) {
    uVar2 = 0;
  }
  piVar3 = local_30;
  uVar5 = (uint)(iStack_2c == -1);
  if (uVar2 != 0) {
    if ((uint)local_30[2] < (uint)local_30[3]) {
      uVar5 = 0;
    }
    else {
      iVar1 = (**(code **)(*local_30 + 0x24))(local_30);
      if (iVar1 == -1) {
        piVar3 = (int *)0x0;
        uVar5 = uVar2;
      }
      else {
        uVar5 = 0;
      }
    }
  }
  uVar4 = (uint)(param_6 == -1);
  uVar2 = uVar4;
  if (param_5 == (int *)0x0) {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    if ((uint)param_5[2] < (uint)param_5[3]) {
      uVar4 = 0;
    }
    else {
      iVar1 = (**(code **)(*param_5 + 0x24))();
      uVar4 = (uint)(iVar1 == -1);
    }
  }
  bVar6 = uVar5 == uVar4;
  if (bVar6) {
    uVar4 = *param_8;
  }
  *param_1 = piVar3;
  param_1[1] = local_24;
  if (bVar6) {
    *param_8 = uVar4 | 2;
  }
  return param_1;
}

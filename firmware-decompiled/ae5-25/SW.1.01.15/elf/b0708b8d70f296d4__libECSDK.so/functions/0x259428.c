// 功能：实现 do_get_year：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_extract_num，操作全局量 LAB_0025951e、LAB_002594c2，根据条件分支处理，读写参数对象字段。
// 名称：do_get_year
// 地址：0x259428
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get_year(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*)
   const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_year
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,int param_9)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  int *local_38;
  uint uStack_34;
  int *local_30;
  uint uStack_2c;
  int local_28;
  int local_24;

  local_30 = (int *)param_3;
  uStack_2c = param_4;
  use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  local_24 = 0;
  _M_extract_num(&local_38,param_2,local_30,uStack_2c,param_5,param_6,&local_28,0,9999,4,param_7,
                 &local_24);
  local_30 = local_38;
  uStack_2c = uStack_34;
  if (local_24 == 0) {
    if (local_28 < 0) {
      local_28 = local_28 + 100;
    }
    else {
      local_28 = local_28 + -0x76c;
    }
    *(int *)(param_9 + 0x14) = local_28;
  }
  else {
    *param_8 = *param_8 | 4;
  }
  if (local_38 == (int *)0x0) {
LAB_0025951e:
    piVar2 = (int *)0x0;
    uVar3 = uStack_34;
    if (param_5 != (int *)0x0) {
      if ((param_6 != -1) || ((uint)param_5[2] < (uint)param_5[3])) {
        piVar2 = (int *)0x0;
        goto LAB_002594c2;
      }
      bVar4 = true;
      piVar2 = (int *)0x0;
LAB_002594f4:
      iVar1 = (**(code **)(*param_5 + 0x24))(param_5);
      uStack_34 = uVar3;
      if ((iVar1 == -1) != bVar4) goto LAB_002594c2;
    }
  }
  else {
    uVar3 = uStack_34;
    if (uStack_34 == 0xffffffff) {
      if ((byte *)local_38[2] < (byte *)local_38[3]) {
        uVar3 = (uint)*(byte *)local_38[2];
      }
      else {
        uVar3 = (**(code **)(*local_38 + 0x24))(local_38);
        if (uVar3 == 0xffffffff) goto LAB_0025951e;
      }
    }
    piVar2 = local_38;
    uStack_34 = uVar3;
    if (param_5 == (int *)0x0) goto LAB_002594c2;
    if ((param_6 == -1) && ((uint)param_5[3] <= (uint)param_5[2])) {
      bVar4 = false;
      goto LAB_002594f4;
    }
  }
  *param_8 = *param_8 | 2;
  uStack_34 = uVar3;
LAB_002594c2:
  *param_1 = piVar2;
  param_1[1] = uStack_34;
  return param_1;
}

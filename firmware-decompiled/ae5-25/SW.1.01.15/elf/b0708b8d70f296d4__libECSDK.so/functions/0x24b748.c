// 功能：实现 do_get_monthname：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<wchar_t>>、use_facet<std::ctype<wchar_t>>、_M_extract_wday_or_month，操作全局量 LAB_0024b86e、LAB_0024b83e，根据条件分支处理，读写参数对象字段。
// 名称：do_get_monthname
// 地址：0x24b748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get_monthname(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*) const */

undefined4 *
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
do_get_monthname(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,int param_6,int param_7,uint *param_8,int param_9)

{
  __timepunct *p_Var1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int *local_a0;
  int iStack_9c;
  int *local_98;
  int iStack_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_98 = (int *)param_3;
  iStack_94 = param_4;
  p_Var1 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_7 + 0x6c));
  use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  iVar3 = *(int *)(p_Var1 + 8);
  local_88 = *(undefined4 *)(iVar3 + 0x94);
  uStack_84 = *(undefined4 *)(iVar3 + 0x98);
  local_80 = *(undefined4 *)(iVar3 + 0x9c);
  uStack_74 = *(undefined4 *)(iVar3 + 0xa8);
  local_7c = *(undefined4 *)(iVar3 + 0xa0);
  local_78 = *(undefined4 *)(iVar3 + 0xa4);
  local_70 = *(undefined4 *)(iVar3 + 0xac);
  uStack_68 = *(undefined4 *)(iVar3 + 0xb4);
  local_6c = *(undefined4 *)(iVar3 + 0xb0);
  local_64 = *(undefined4 *)(iVar3 + 0xb8);
  uStack_5c = *(undefined4 *)(iVar3 + 0xc0);
  local_60 = *(undefined4 *)(iVar3 + 0xbc);
  local_58 = *(undefined4 *)(iVar3 + 100);
  uStack_50 = *(undefined4 *)(iVar3 + 0x6c);
  local_54 = *(undefined4 *)(iVar3 + 0x68);
  local_4c = *(undefined4 *)(iVar3 + 0x70);
  local_8c = 0;
  local_48 = *(undefined4 *)(iVar3 + 0x74);
  local_44 = *(undefined4 *)(iVar3 + 0x78);
  local_40 = *(undefined4 *)(iVar3 + 0x7c);
  local_3c = *(undefined4 *)(iVar3 + 0x80);
  local_38 = *(undefined4 *)(iVar3 + 0x84);
  local_34 = *(undefined4 *)(iVar3 + 0x88);
  local_30 = *(undefined4 *)(iVar3 + 0x8c);
  local_2c = *(undefined4 *)(iVar3 + 0x90);
  _M_extract_wday_or_month
            (&local_a0,param_2,local_98,iStack_94,param_5,param_6,&local_90,&local_88,0xc,param_7,
             &local_8c);
  local_98 = local_a0;
  iStack_94 = iStack_9c;
  if (local_8c == 0) {
    *(undefined4 *)(param_9 + 0x10) = local_90;
    if (local_a0 == (int *)0x0) goto LAB_0024b86e;
LAB_0024b83e:
    iVar3 = iStack_9c;
    if (iStack_9c == -1) {
      if ((int *)local_a0[2] < (int *)local_a0[3]) {
        iVar3 = *(int *)local_a0[2];
      }
      else {
        iVar3 = (**(code **)(*local_a0 + 0x24))(local_a0);
      }
      if (iVar3 == -1) goto LAB_0024b86e;
    }
    piVar4 = local_a0;
    if (param_5 == (int *)0x0) goto LAB_0024b856;
    if (param_6 == -1) {
      bVar5 = false;
      goto LAB_0024b8aa;
    }
  }
  else {
    *param_8 = *param_8 | 4;
    if (local_a0 != (int *)0x0) goto LAB_0024b83e;
LAB_0024b86e:
    piVar4 = (int *)0x0;
    iVar3 = iStack_9c;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        *param_1 = 0;
        param_1[1] = iStack_9c;
        return param_1;
      }
      bVar5 = true;
      piVar4 = (int *)0x0;
LAB_0024b8aa:
      if ((int *)param_5[2] < (int *)param_5[3]) {
        iVar2 = *(int *)param_5[2];
      }
      else {
        iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
      }
      if ((iVar2 == -1) != bVar5) {
        *param_1 = piVar4;
        param_1[1] = iVar3;
        return param_1;
      }
    }
  }
  *param_8 = *param_8 | 2;
LAB_0024b856:
  *param_1 = piVar4;
  param_1[1] = iVar3;
  return param_1;
}

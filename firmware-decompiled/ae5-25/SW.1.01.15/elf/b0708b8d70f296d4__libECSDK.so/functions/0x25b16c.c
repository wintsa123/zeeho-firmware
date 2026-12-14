// 功能：实现 do_get_time：查询、读取或获取所需数据；调用 use_facet<std::__timepunct<char>>、_M_extract_via_format，操作全局量 LAB_0025b22a、LAB_0025b1da，根据条件分支处理，读写参数对象字段。
// 名称：do_get_time
// 地址：0x25b16c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get_time(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*)
   const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get_time
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,undefined4 param_9)

{
  __timepunct *p_Var1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int *local_30;
  uint uStack_2c;
  int *local_28;
  uint uStack_24;

  local_28 = (int *)param_3;
  uStack_24 = param_4;
  p_Var1 = use_facet<std::__timepunct<char>>((locale *)(param_7 + 0x6c));
  _M_extract_via_format
            (&local_30,param_2,local_28,uStack_24,param_5,param_6,param_7,param_8,param_9,
             *(undefined4 *)(*(int *)(p_Var1 + 8) + 0x10));
  local_28 = local_30;
  uStack_24 = uStack_2c;
  if (local_30 == (int *)0x0) {
LAB_0025b22a:
    piVar3 = (int *)0x0;
    uVar4 = uStack_2c;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        piVar3 = (int *)0x0;
        goto LAB_0025b1da;
      }
      piVar3 = (int *)0x0;
      if ((uint)param_5[2] < (uint)param_5[3]) goto LAB_0025b1da;
      bVar5 = true;
LAB_0025b200:
      iVar2 = (**(code **)(*param_5 + 0x24))(param_5);
      uStack_2c = uVar4;
      if ((iVar2 == -1) != bVar5) goto LAB_0025b1da;
    }
  }
  else {
    uVar4 = uStack_2c;
    if (uStack_2c == 0xffffffff) {
      if ((byte *)local_30[2] < (byte *)local_30[3]) {
        uVar4 = (uint)*(byte *)local_30[2];
      }
      else {
        uVar4 = (**(code **)(*local_30 + 0x24))(local_30);
        if (uVar4 == 0xffffffff) goto LAB_0025b22a;
      }
    }
    piVar3 = local_30;
    uStack_2c = uVar4;
    if (param_5 == (int *)0x0) goto LAB_0025b1da;
    if ((param_6 == -1) && ((uint)param_5[3] <= (uint)param_5[2])) {
      bVar5 = false;
      goto LAB_0025b200;
    }
  }
  *param_8 = *param_8 | 2;
  uStack_2c = uVar4;
LAB_0025b1da:
  *param_1 = piVar3;
  param_1[1] = uStack_2c;
  return param_1;
}

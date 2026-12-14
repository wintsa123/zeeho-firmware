// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<wchar_t>>、_M_extract_via_format，操作全局量 LAB_0024cd10、LAB_0024cd36，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x24cc48
// 组件：libECSDK.so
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
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int *local_48;
  int iStack_44;
  int *local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  uint uStack_30;
  undefined4 local_2c;

  local_40 = (int *)param_3;
  local_3c = param_4;
  pcVar1 = use_facet<std::ctype<wchar_t>>((locale *)(param_7 + 0x6c));
  iVar3 = *(int *)pcVar1;
  *param_8 = 0;
  local_38 = (**(code **)(iVar3 + 0x28))(pcVar1,0x25);
  if (param_11 == 0) {
    local_34 = (uint)param_10;
    uStack_30 = 0;
  }
  else {
    local_2c = 0;
    local_34 = (uint)param_11;
    uStack_30 = (uint)param_10;
  }
  local_40 = (int *)param_3;
  local_3c = param_4;
  _M_extract_via_format
            (&local_48,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_38);
  local_40 = local_48;
  local_3c = iStack_44;
  if (local_48 == (int *)0x0) {
LAB_0024cd10:
    piVar4 = (int *)0x0;
    iVar3 = iStack_44;
    if (param_5 != (int *)0x0) {
      if (param_6 != -1) {
        *param_1 = 0;
        param_1[1] = iStack_44;
        return param_1;
      }
      bVar5 = true;
      piVar4 = (int *)0x0;
LAB_0024cd36:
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
  else {
    iVar3 = iStack_44;
    if (iStack_44 == -1) {
      if ((int *)local_48[2] < (int *)local_48[3]) {
        iVar3 = *(int *)local_48[2];
      }
      else {
        iVar3 = (**(code **)(*local_48 + 0x24))(local_48);
      }
      if (iVar3 == -1) goto LAB_0024cd10;
    }
    piVar4 = local_48;
    if (param_5 == (int *)0x0) goto LAB_0024cce8;
    if (param_6 == -1) {
      bVar5 = false;
      goto LAB_0024cd36;
    }
  }
  *param_8 = *param_8 | 2;
LAB_0024cce8:
  *param_1 = piVar4;
  param_1[1] = iVar3;
  return param_1;
}

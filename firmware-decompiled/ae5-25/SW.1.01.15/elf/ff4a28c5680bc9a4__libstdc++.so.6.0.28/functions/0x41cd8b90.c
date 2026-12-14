// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_widen_init、_M_extract_via_format，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x41cd8b90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,undefined4 param_9,char param_10,char param_11)

{
  ctype *this;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int *local_40;
  int iStack_3c;
  int *local_38;
  int iStack_34;
  ctype local_2c;
  char local_2b;
  char local_2a;
  undefined1 local_29;

  local_38 = (int *)param_3;
  iStack_34 = param_4;
  this = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  if (this[0x1c] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      local_2c = (ctype)0x25;
    }
    else {
      local_2c = (ctype)(**(code **)(*(int *)this + 0x18))(this,0x25);
    }
  }
  else {
    local_2c = this[0x42];
  }
  if (param_11 == '\0') {
    local_2b = param_10;
    local_2a = param_11;
  }
  else {
    local_2b = param_11;
    local_2a = param_10;
    local_29 = 0;
  }
  _M_extract_via_format
            (&local_40,param_2,local_38,iStack_34,param_5,param_6,param_7,param_8,param_9,&local_2c)
  ;
  local_38 = local_40;
  iStack_34 = iStack_3c;
  uVar2 = (uint)(iStack_3c == -1);
  if (local_40 == (int *)0x0) {
    uVar2 = 0;
  }
  piVar3 = local_40;
  uVar5 = (uint)(iStack_3c == -1);
  if (uVar2 != 0) {
    if ((uint)local_40[2] < (uint)local_40[3]) {
      uVar5 = 0;
    }
    else {
      iVar1 = (**(code **)(*local_40 + 0x24))(local_40);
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
  param_1[1] = iStack_34;
  if (bVar6) {
    *param_8 = uVar4 | 2;
  }
  return param_1;
}

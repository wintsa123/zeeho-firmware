// 功能：实现 do_put：设置、写入或发送数据；调用 use_facet<std::ctype<char>>、use_facet<std::__timepunct<char>>、_M_widen_init、_M_put、strlen，根据条件分支处理，读写参数对象字段。
// 名称：do_put
// 地址：0x41cf3f58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, char, tm
   const*, char, char) const */

undefined4 *
std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined4 *param_1,undefined4 param_2,int *param_3,char param_4,int param_5,
          undefined4 param_6,tm *param_7,char param_8,char param_9)

{
  ctype *this;
  __timepunct *this_00;
  size_t sVar1;
  size_t sVar2;
  ctype local_a4;
  char local_a3;
  char local_a2;
  undefined1 local_a1;
  char acStack_a0 [128];

  this = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  this_00 = use_facet<std::__timepunct<char>>((locale *)(param_5 + 0x6c));
  if (this[0x1c] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      local_a4 = (ctype)0x25;
    }
    else {
      local_a4 = (ctype)(**(code **)(*(int *)this + 0x18))(this,0x25);
    }
  }
  else {
    local_a4 = this[0x42];
  }
  if (param_9 == '\0') {
    local_a3 = param_8;
    local_a2 = param_9;
  }
  else {
    local_a3 = param_9;
    local_a2 = param_8;
    local_a1 = 0;
  }
  __timepunct<char>::_M_put((__timepunct<char> *)this_00,acStack_a0,0x80,(char *)&local_a4,param_7);
  sVar1 = strlen(acStack_a0);
  if ((param_4 == '\0') &&
     (sVar2 = (**(code **)(*param_3 + 0x30))(param_3,acStack_a0,sVar1), sVar1 != sVar2)) {
    param_4 = '\x01';
  }
  *param_1 = param_3;
  *(char *)(param_1 + 1) = param_4;
  return param_1;
}

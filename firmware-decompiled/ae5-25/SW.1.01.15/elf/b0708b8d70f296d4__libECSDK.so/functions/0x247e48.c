// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_extract<false>、_M_extract<true>、std::string::resize、std::string::_M_leak_hard，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x247e48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, bool, std::ios_base&, std::_Ios_Iostate&, std::string&) const */

undefined4 *
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
          string *param_10)

{
  char *pcVar1;
  ctype *this;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  char *local_2c [2];

  local_38 = param_3;
  uStack_34 = param_4;
  this = use_facet<std::ctype<char>>((locale *)(param_8 + 0x6c));
  local_2c[0] = std::string::_Rep::_S_empty_rep_storage + 0xc;
  if (param_7 == '\0') {
    _M_extract<false>(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c)
    ;
  }
  else {
    _M_extract<true>();
  }
  iVar3 = *(int *)(local_2c[0] + -0xc);
  local_38 = local_40;
  uStack_34 = uStack_3c;
  if (iVar3 == 0) {
    *param_1 = local_40;
    param_1[1] = uStack_3c;
  }
  else {
    std::string::resize((uint)param_10,(char)iVar3);
    pcVar1 = local_2c[0];
    pcVar2 = *(char **)param_10;
    pcVar4 = local_2c[0] + iVar3;
    if (-1 < *(int *)(pcVar2 + -4)) {
      std::string::_M_leak_hard(param_10);
      pcVar2 = *(char **)param_10;
    }
    ctype<char>::widen((ctype<char> *)this,pcVar1,pcVar4,pcVar2);
    *param_1 = local_38;
    param_1[1] = uStack_34;
  }
  if (local_2c[0] + -0xc == std::string::_Rep::_S_empty_rep_storage) {
    return param_1;
  }
  FUN_0023d44c(local_2c[0] + -0xc,auStack_30);
  return param_1;
}

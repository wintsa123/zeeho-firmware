// 功能：实现 do_put：设置、写入或发送数据；调用 locale::locale、use_facet<std::ctype<char>>、locale::facet::_S_get_c_locale、__convert_from_v、__cxx11::string::_M_construct，使用字符串 "%.*Lf"，并访问全局量 LAB_41cd35d4，根据条件分支处理。
// 名称：do_put
// 地址：0x41cd34e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char,
   long double) const */

undefined4
std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
          int param_6,byte param_7)

{
  int iVar1;
  ctype *this;
  uint uVar2;
  undefined4 uVar3;
  char *__src;
  int *piVar4;
  undefined8 in_d0;
  undefined4 local_c8 [2];
  undefined8 local_c0;
  char acStack_b8 [68];
  char *local_74;
  undefined **local_70;
  undefined1 *local_6c;
  uint local_68;
  uint local_64;
  undefined4 local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  locale alStack_4c [4];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [20];

  local_64 = (uint)param_5;
  local_68 = (uint)param_7;
  local_70 = &__DT_PLTGOT;
  local_60 = param_2;
  local_58 = param_3;
  uStack_54 = param_4;
  locale::locale(alStack_4c,(locale *)(param_6 + 0x6c));
  this = use_facet<std::ctype<char>>(alStack_4c);
  piVar4 = local_c8;
  __src = acStack_b8;
  local_48[0] = (undefined1 *)locale::facet::_S_get_c_locale();
  local_c8[0] = 0;
  uVar2 = __convert_from_v((__locale_struct **)local_48,__src,0x40,"%.*Lf");
  if (0x3f < (int)uVar2) {
    iVar1 = -(uVar2 + 8 & 0xfffffff8);
    piVar4 = (int *)((int)local_c8 + iVar1);
    __src = acStack_b8 + iVar1;
    uVar3 = locale::facet::_S_get_c_locale();
    *(undefined8 *)((int)local_c8 + iVar1 + 8) = in_d0;
    *(undefined4 *)((int)local_c8 + iVar1) = 0;
    local_48[0] = (undefined1 *)uVar3;
    uVar2 = __convert_from_v((__locale_struct **)local_48,__src,uVar2 + 1,"%.*Lf");
  }
  local_5c = auStack_40;
  local_48[0] = local_5c;
  __cxx11::string::_M_construct((string *)local_48,uVar2,'\0');
  local_74 = __src + uVar2;
  local_6c = local_48[0];
  if (this[0x1c] != (ctype)0x1) {
    if (this[0x1c] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this);
    }
    if (*(code **)(*(int *)this + 0x1c) != (code *)local_70[0x763]) {
      (**(code **)(*(int *)this + 0x1c))(this,__src,local_74,local_6c);
      goto LAB_41cd35d4;
    }
  }
  if (uVar2 != 0) {
    memcpy(local_6c,__src,uVar2);
  }
LAB_41cd35d4:
  uVar3 = local_60;
  uVar2 = local_64;
  piVar4[2] = (int)local_48;
  if (uVar2 == 0) {
    piVar4[1] = local_68;
    *piVar4 = param_6;
    _M_insert<false>(param_1,uVar3,local_58,uStack_54);
  }
  else {
    piVar4[1] = local_68;
    *piVar4 = param_6;
    _M_insert<true>(param_1,uVar3,local_58,uStack_54);
  }
  if (local_48[0] != local_5c) {
    operator_delete(local_48[0]);
  }
  locale::~locale(alStack_4c);
  return param_1;
}

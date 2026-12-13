// 功能：功能未能确认；可见对 locale::locale、locale::facet::_S_get_c_locale 的调用。
// 名称：do_put
// 地址：0x2411e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char,
   long double) const */

undefined4
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
          int param_6,byte param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  undefined8 in_d0;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  char acStack_a8 [76];
  allocator *local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  ctype *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  allocator aaStack_3c [4];
  locale alStack_38 [4];
  char *local_34 [2];

  local_54 = (uint)param_5;
  local_58 = (uint)param_7;
  local_50 = param_2;
  local_48 = param_3;
  uStack_44 = param_4;
  locale::locale(alStack_38,(locale *)(param_6 + 0x6c));
  local_4c = use_facet<std::ctype<char>>(alStack_38);
  piVar5 = local_b8;
  pcVar4 = acStack_a8;
  local_34[0] = (char *)locale::facet::_S_get_c_locale();
  local_b8[0] = 0;
  uVar3 = __convert_from_v((__locale_struct **)local_34,pcVar4,0x40,"%.*Lf");
  if (0x3f < (int)uVar3) {
    iVar1 = -(uVar3 + 0xf & 0xfffffff8);
    piVar5 = (int *)((int)local_b8 + iVar1);
    pcVar4 = acStack_a8 + iVar1;
    local_34[0] = (char *)locale::facet::_S_get_c_locale();
    *(undefined4 *)((int)local_b8 + iVar1) = 0;
    *(undefined8 *)((int)local_b8 + iVar1 + 8) = in_d0;
    uVar3 = __convert_from_v((__locale_struct **)local_34,pcVar4,uVar3 + 1,"%.*Lf");
  }
  local_5c = aaStack_3c;
  std::string::string((string *)local_34,uVar3,'\0',local_5c);
  if (-1 < *(int *)(local_34[0] + -4)) {
    std::string::_M_leak_hard((string *)local_34);
  }
  ctype<char>::widen((ctype<char> *)local_4c,pcVar4,pcVar4 + uVar3,local_34[0]);
  uVar3 = local_54;
  piVar5[2] = (int)local_34;
  uVar2 = local_50;
  if (uVar3 == 0) {
    piVar5[1] = local_58;
    *piVar5 = param_6;
    _M_insert<false>(param_1,uVar2,local_48,uStack_44);
  }
  else {
    piVar5[1] = local_58;
    *piVar5 = param_6;
    _M_insert<true>(param_1,uVar2,local_48,uStack_44);
  }
  if (local_34[0] + -0xc != std::string::_Rep::_S_empty_rep_storage) {
    FUN_0023d44c(local_34[0] + -0xc,local_5c);
  }
  locale::~locale(alStack_38);
  return param_1;
}

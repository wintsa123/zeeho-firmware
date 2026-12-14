// 功能：实现 do_put：设置、写入或发送数据；调用 block、locale::locale、use_facet<std::ctype<char>>、locale::facet::_S_get_c_locale、__convert_from_v，使用字符串 "%.*Lf"，并访问全局量 LAB_41cf518c，根据条件分支处理。
// 名称：do_put
// 地址：0x41cf5098
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cf522e) */
/* std::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::do_put(std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char,
   long double) const */

undefined4
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5,
          int param_6,byte param_7)

{
  bool bVar1;
  undefined4 uVar2;
  ctype *this;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  char *__src;
  int *piVar7;
  undefined8 in_d0;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  char acStack_a8 [68];
  allocator *local_64;
  char *local_60;
  undefined4 *local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  allocator aaStack_3c [4];
  locale alStack_38 [4];
  void *local_34 [2];

  local_5c = &local_48;
  local_54 = (uint)param_5;
  local_58 = (uint)param_7;
  local_50 = param_2;
  local_48 = param_3;
  uStack_44 = param_4;
  locale::locale(alStack_38,(locale *)(param_6 + 0x6c));
  this = use_facet<std::ctype<char>>(alStack_38);
  piVar7 = local_b8;
  __src = acStack_a8;
  local_34[0] = (void *)locale::facet::_S_get_c_locale();
  local_b8[0] = 0;
  uVar3 = __convert_from_v((__locale_struct **)local_34,__src,0x40,"%.*Lf");
  if (0x3f < (int)uVar3) {
    iVar6 = -(uVar3 + 8 & 0xfffffff8);
    piVar7 = (int *)((int)local_b8 + iVar6);
    __src = acStack_a8 + iVar6;
    pvVar4 = (void *)locale::facet::_S_get_c_locale();
    *(undefined8 *)((int)local_b8 + iVar6 + 8) = in_d0;
    *(undefined4 *)((int)local_b8 + iVar6) = 0;
    local_34[0] = pvVar4;
    uVar3 = __convert_from_v((__locale_struct **)local_34,__src,uVar3 + 1,"%.*Lf");
  }
  local_64 = aaStack_3c;
  std::string::string((string *)local_34,uVar3,'\0',local_64);
  local_60 = __src + uVar3;
  local_4c = local_34[0];
  if (-1 < *(int *)((int)local_34[0] + -4)) {
    std::string::_M_leak_hard((string *)local_34);
  }
  local_4c = local_34[0];
  if (this[0x1c] != (ctype)0x1) {
    if (this[0x1c] == (ctype)0x0) {
      ctype<char>::_M_widen_init((ctype<char> *)this);
    }
    if (*(code **)(*(int *)this + 0x1c) != ctype<char>::do_widen) {
      (**(code **)(*(int *)this + 0x1c))(this,__src,local_60,local_4c);
      goto LAB_41cf518c;
    }
  }
  if (uVar3 != 0) {
    memcpy(local_4c,__src,uVar3);
  }
LAB_41cf518c:
  uVar2 = local_50;
  uVar3 = local_54;
  piVar7[2] = (int)local_34;
  if (uVar3 == 0) {
    piVar7[1] = local_58;
    *piVar7 = param_6;
    _M_insert<false>(param_1,uVar2,*local_5c,local_5c[1]);
  }
  else {
    piVar7[1] = local_58;
    *piVar7 = param_6;
    _M_insert<true>(param_1,uVar2,*local_5c,local_5c[1]);
  }
  if ((allocator *)((int)local_34[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
     ) {
    piVar5 = (int *)((int)local_34[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar6 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)((int)local_34[0] + -0xc));
    }
  }
  locale::~locale(alStack_38);
  return param_1;
}

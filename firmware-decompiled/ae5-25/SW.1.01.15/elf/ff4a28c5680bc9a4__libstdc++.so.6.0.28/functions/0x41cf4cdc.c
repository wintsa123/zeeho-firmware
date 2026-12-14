// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert<false>、std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>、use_facet<std::ctype<char>>、locale::id::_M_id、operator_new，使用字符串 "%s: __po…
// 名称：_M_insert<false>
// 地址：0x41cf4cdc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<false>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, std::string const&) const */

undefined4 *
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
          (undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,char param_6
          ,undefined4 *param_7)

{
  ctype *pcVar1;
  uint uVar2;
  char *pcVar3;
  __moneypunct_cache<char,false> *this;
  uint uVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  string *psVar11;
  string *psVar10;
  uint uVar12;
  int iVar13;
  undefined1 local_64;
  uint local_5c;
  char *local_4c;
  undefined4 local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  char *local_30;
  int local_2c [2];

  local_64 = (undefined1)param_4;
  pcVar1 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  uVar2 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  iVar13 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar8 = *(int *)(iVar13 + uVar2 * 4);
  if (iVar8 == 0) {
    this = operator_new(0x44);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined ***)this = &PTR____moneypunct_cache_41d63e88;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined2 *)(this + 0x10) = 0;
    this[0x12] = (__moneypunct_cache<char,false>)0x0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    this[0x43] = (__moneypunct_cache<char,false>)0x0;
    __moneypunct_cache<char,false>::_M_cache(this,(locale *)(param_5 + 0x6c));
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this,uVar2);
    iVar8 = *(int *)(iVar13 + uVar2 * 4);
  }
  pbVar9 = (byte *)*param_7;
  if (*pbVar9 == *(byte *)(iVar8 + 0x38)) {
    local_34 = *(undefined4 *)(iVar8 + 0x34);
    iVar13 = *(int *)(pbVar9 + -0xc);
    if (iVar13 == 0) goto LAB_41cf4d70;
    local_4c = *(char **)(iVar8 + 0x24);
    pbVar9 = pbVar9 + 1;
    local_5c = *(uint *)(iVar8 + 0x28);
  }
  else {
    local_4c = *(char **)(iVar8 + 0x1c);
    local_34 = *(undefined4 *)(iVar8 + 0x30);
    iVar13 = *(int *)(pbVar9 + -0xc);
    local_5c = *(uint *)(iVar8 + 0x20);
  }
  if (pbVar9 < pbVar9 + iVar13) {
    pbVar6 = pbVar9;
    do {
      pbVar7 = pbVar6 + 1;
      if (-1 < (int)((uint)*(ushort *)(*(int *)(pcVar1 + 0x18) + (uint)*pbVar6 * 2) << 0x14)) break;
      pbVar6 = pbVar7;
    } while (pbVar9 + iVar13 != pbVar7);
    uVar2 = (int)pbVar6 - (int)pbVar9;
    if (uVar2 != 0) {
      local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      std::string::reserve((string *)&local_30,uVar2 * 2);
      iVar13 = *(int *)(iVar8 + 0x2c);
      uVar12 = uVar2 - iVar13;
      if (0 < (int)uVar12) {
        uVar12 = uVar12 & ~(iVar13 >> 0x20);
        if (iVar13 < 0) {
          uVar12 = uVar2;
        }
        if (*(int *)(iVar8 + 0xc) == 0) {
          std::string::assign((string *)&local_30,(char *)pbVar9,uVar12);
        }
        else {
          std::string::_M_replace_aux
                    ((string *)&local_30,0,*(uint *)(local_30 + -0xc),uVar12 << 1,'\0');
          if (-1 < *(int *)(local_30 + -4)) {
            std::string::_M_leak_hard((string *)&local_30);
          }
          pcVar3 = __add_grouping<char>
                             (local_30,*(char *)(iVar8 + 0x12),*(char **)(iVar8 + 8),
                              *(uint *)(iVar8 + 0xc),(char *)pbVar9,(char *)(pbVar9 + uVar12));
          if (-1 < *(int *)(local_30 + -4)) {
            std::string::_M_leak_hard((string *)&local_30);
          }
          uVar4 = (int)pcVar3 - (int)local_30;
          if (*(uint *)(local_30 + -0xc) < uVar4) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::erase",uVar4);
          }
          std::string::_M_mutate((string *)&local_30,uVar4,*(uint *)(local_30 + -0xc) - uVar4,0);
        }
        iVar13 = *(int *)(iVar8 + 0x2c);
      }
      if (0 < iVar13) {
        std::string::push_back((string *)&local_30,*(char *)(iVar8 + 0x11));
        if ((int)uVar12 < 0) {
          std::string::append((string *)&local_30,-uVar12,*(char *)(iVar8 + 0x39));
          std::string::append((string *)&local_30,(char *)pbVar9,uVar2);
        }
        else {
          std::string::append((string *)&local_30,(char *)(pbVar9 + uVar12),*(uint *)(iVar8 + 0x2c))
          ;
        }
      }
      uVar2 = *(uint *)(param_5 + 0xc) & 0xb0;
      uVar12 = local_5c + *(int *)(local_30 + -0xc);
      if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
        uVar12 = uVar12 + *(int *)(iVar8 + 0x18);
      }
      local_2c[0] = 0x41d6af20;
      std::string::reserve((string *)local_2c,uVar12 << 1);
      uVar4 = *(uint *)(param_5 + 8);
      bVar5 = uVar12 < uVar4 && uVar2 == 0x10;
      psVar11 = (string *)&local_34;
      do {
        psVar10 = psVar11 + 1;
        switch(*psVar11) {
        case (string)0x0:
          if (bVar5) {
LAB_41cf4efc:
            std::string::append((string *)local_2c,uVar4 - uVar12,param_6);
          }
          break;
        case (string)0x1:
          if (bVar5) goto LAB_41cf4efc;
          std::string::push_back((string *)local_2c,param_6);
          break;
        case (string)0x2:
          if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
            std::string::append((string *)local_2c,*(char **)(iVar8 + 0x14),*(uint *)(iVar8 + 0x18))
            ;
          }
          break;
        case (string)0x3:
          if (local_5c != 0) {
            std::string::push_back((string *)local_2c,*local_4c);
          }
          break;
        case (string)0x4:
          std::string::append((string *)local_2c,(string *)&local_30);
        }
        psVar11 = psVar10;
      } while (psVar10 != (string *)&local_30);
      if (local_5c < 2) {
        uVar12 = *(uint *)(local_2c[0] + -0xc);
      }
      else {
        std::string::append((string *)local_2c,local_4c + 1,local_5c - 1);
        uVar12 = *(uint *)(local_2c[0] + -0xc);
      }
      if (uVar12 < uVar4) {
        if (uVar2 == 0x20) {
          std::string::append((string *)local_2c,uVar4 - uVar12,param_6);
          uVar12 = uVar4;
        }
        else {
          std::string::_M_replace_aux((string *)local_2c,0,0,uVar4 - uVar12,param_6);
          uVar12 = uVar4;
        }
      }
      if (((param_4 & 0xff) == 0) &&
         (uVar2 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar12), uVar2 != uVar12)) {
        local_64 = 1;
      }
      if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        FUN_41cf09d4((undefined1 *)(local_2c[0] + -0xc),auStack_38);
      }
      if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
        FUN_41cf09d4(local_30 + -0xc,auStack_38);
      }
    }
  }
LAB_41cf4d70:
  local_3c = CONCAT31((int3)(param_4 >> 8),local_64);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_3c;
  return param_1;
}

// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert<false>、std::ostreambuf_iterator<char,std::char_traits<char>>>:: _M_insert<false>、use_facet<std::ctype<char>>、locale::id::_M_id、operator_new，使用字符串 "%s: __p…
// 名称：_M_insert<false>
// 地址：0x254d38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__cxx11::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<false>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, std::__cxx11::string const&) const */

undefined4 *
std::__cxx11::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
_M_insert<false>(undefined4 *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
                char param_6,undefined4 *param_7)

{
  undefined1 uVar1;
  ctype *pcVar2;
  uint uVar3;
  char *pcVar4;
  __moneypunct_cache<char,false> *this;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 local_8c;
  uint local_84;
  char *local_78;
  undefined4 local_64;
  undefined4 local_5c;
  uint *local_58;
  uint local_54;
  uint local_50 [4];
  undefined1 *local_40;
  uint local_3c;
  undefined1 local_38 [20];

  local_8c = (undefined1)param_4;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  uVar3 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  iVar12 = *(int *)(*(int *)(param_5 + 0x6c) + 0xc);
  iVar9 = *(int *)(iVar12 + uVar3 * 4);
  if (iVar9 == 0) {
    this = operator_new(0x44);
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (__moneypunct_cache<char,false>)0x0;
    this[0x11] = (__moneypunct_cache<char,false>)0x0;
    *(undefined ***)this = &PTR____moneypunct_cache_00326520;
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
    locale::_Impl::_M_install_cache(*(_Impl **)(param_5 + 0x6c),(facet *)this,uVar3);
    iVar9 = *(int *)(iVar12 + uVar3 * 4);
  }
  pbVar11 = (byte *)*param_7;
  if (*pbVar11 == *(byte *)(iVar9 + 0x38)) {
    local_78 = *(char **)(iVar9 + 0x24);
    local_5c = *(undefined4 *)(iVar9 + 0x34);
    local_84 = *(uint *)(iVar9 + 0x28);
    if (param_7[1] == 0) goto LAB_00254f46;
    pbVar11 = pbVar11 + 1;
  }
  else {
    local_78 = *(char **)(iVar9 + 0x1c);
    local_5c = *(undefined4 *)(iVar9 + 0x30);
    local_84 = *(uint *)(iVar9 + 0x20);
  }
  pbVar10 = pbVar11 + param_7[1];
  if (pbVar11 < pbVar10) {
    pbVar8 = pbVar11;
    if ((int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar11 * 2) << 0x14) < 0) {
      do {
        pbVar8 = pbVar8 + 1;
        if (pbVar10 == pbVar8) {
          uVar3 = (int)pbVar10 - (int)pbVar11;
          goto LAB_00254dda;
        }
      } while ((int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar8 * 2) << 0x14) < 0);
      uVar3 = (int)pbVar8 - (int)pbVar11;
LAB_00254dda:
      if (uVar3 != 0) {
        local_54 = 0;
        local_50[0] = local_50[0] & 0xffffff00;
        local_58 = local_50;
        __cxx11::string::reserve((string *)&local_58,uVar3 << 1);
        iVar12 = *(int *)(iVar9 + 0x2c);
        uVar13 = uVar3 - iVar12;
        uVar5 = local_54;
        if (0 < (int)uVar13) {
          uVar13 = uVar13 & ~(iVar12 >> 0x20);
          if (iVar12 < 0) {
            uVar13 = uVar3;
          }
          if (*(int *)(iVar9 + 0xc) == 0) {
            __cxx11::string::_M_replace((string *)&local_58,0,local_54,(char *)pbVar11,uVar13);
            iVar12 = *(int *)(iVar9 + 0x2c);
            uVar5 = local_54;
          }
          else {
            __cxx11::string::_M_replace_aux((string *)&local_58,0,local_54,uVar13 << 1,'\0');
            pcVar4 = __add_grouping<char>
                               ((char *)local_58,*(char *)(iVar9 + 0x12),*(char **)(iVar9 + 8),
                                *(uint *)(iVar9 + 0xc),(char *)pbVar11,(char *)(pbVar11 + uVar13));
            uVar5 = (int)pcVar4 - (int)local_58;
            if (local_54 < uVar5) {
                    /* WARNING: Subroutine does not return */
              __throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                         "basic_string::erase");
            }
            *pcVar4 = '\0';
            iVar12 = *(int *)(iVar9 + 0x2c);
          }
        }
        local_54 = uVar5;
        if (0 < iVar12) {
          uVar1 = *(undefined1 *)(iVar9 + 0x11);
          uVar14 = uVar5 + 1;
          if (local_58 == local_50) {
            uVar6 = 0xf;
          }
          else {
            uVar6 = local_50[0];
          }
          if (uVar6 < uVar14) {
            __cxx11::string::_M_mutate((string *)&local_58,uVar5,0,(char *)0x0,1);
          }
          *(undefined1 *)((int)local_58 + uVar5) = uVar1;
          *(undefined1 *)((int)local_58 + uVar14) = 0;
          local_54 = uVar14;
          if ((int)uVar13 < 0) {
            __cxx11::string::_M_replace_aux
                      ((string *)&local_58,uVar14,0,-uVar13,*(char *)(iVar9 + 0x39));
            if (0x7fffffff - local_54 < uVar3) {
                    /* WARNING: Subroutine does not return */
              __throw_length_error("basic_string::append");
            }
          }
          else {
            uVar3 = *(uint *)(iVar9 + 0x2c);
            pbVar11 = pbVar11 + uVar13;
            if (0x7fffffff - uVar14 < uVar3) {
                    /* WARNING: Subroutine does not return */
              __throw_length_error("basic_string::append");
            }
          }
          __cxx11::string::_M_append((string *)&local_58,(char *)pbVar11,uVar3);
        }
        uVar13 = local_54 + local_84;
        uVar3 = *(uint *)(param_5 + 0xc) & 0xb0;
        if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
          uVar13 = uVar13 + *(int *)(iVar9 + 0x18);
        }
        local_3c = 0;
        local_38[0] = 0;
        local_40 = local_38;
        __cxx11::string::reserve((string *)&local_40,uVar13 << 1);
        iVar12 = 0;
        uVar5 = *(uint *)(param_5 + 8);
        bVar7 = uVar13 < uVar5 && uVar3 == 0x10;
        do {
          switch(*(undefined1 *)((int)local_50 + iVar12 + -0xc)) {
          case 0:
            if (bVar7) {
LAB_00254f82:
              __cxx11::string::_M_replace_aux((string *)&local_40,local_3c,0,uVar5 - uVar13,param_6)
              ;
            }
            break;
          case 1:
            if (bVar7) goto LAB_00254f82;
            __cxx11::string::push_back((string *)&local_40,param_6);
            break;
          case 2:
            if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
              if (0x7fffffff - local_3c < *(uint *)(iVar9 + 0x18)) {
                    /* WARNING: Subroutine does not return */
                __throw_length_error("basic_string::append");
              }
              __cxx11::string::_M_append
                        ((string *)&local_40,*(char **)(iVar9 + 0x14),*(uint *)(iVar9 + 0x18));
            }
            break;
          case 3:
            if (local_84 != 0) {
              __cxx11::string::push_back((string *)&local_40,*local_78);
            }
            break;
          case 4:
            __cxx11::string::_M_append((string *)&local_40,(char *)local_58,local_54);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != 4);
        if (1 < local_84) {
          if (0x7fffffff - local_3c < local_84 - 1) {
                    /* WARNING: Subroutine does not return */
            __throw_length_error("basic_string::append");
          }
          __cxx11::string::_M_append((string *)&local_40,local_78 + 1,local_84 - 1);
        }
        uVar13 = local_3c;
        if (local_3c < uVar5) {
          uVar13 = uVar5;
          if (uVar3 == 0x20) {
            __cxx11::string::_M_replace_aux((string *)&local_40,local_3c,0,uVar5 - local_3c,param_6)
            ;
          }
          else {
            __cxx11::string::_M_replace_aux((string *)&local_40,0,0,uVar5 - local_3c,param_6);
          }
        }
        if (((param_4 & 0xff) == 0) &&
           (uVar3 = (**(code **)(*param_3 + 0x30))(param_3,local_40,uVar13), uVar13 != uVar3)) {
          local_8c = 1;
        }
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
      }
    }
  }
LAB_00254f46:
  local_64 = CONCAT31((int3)(param_4 >> 8),local_8c);
  *(undefined4 *)(param_5 + 8) = 0;
  *param_1 = param_3;
  param_1[1] = local_64;
  return param_1;
}

// 功能：实现 _M_insert<false>：设置、写入或发送数据；调用 std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_insert<false>、std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>、use_facet<std::ctype<char>>、operator、std::string::reserve，使用字符串 "%s: __pos…
// 名称：_M_insert<false>
// 地址：0x240e98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::money_put<char,
   std::ostreambuf_iterator<char, std::char_traits<char> >
   >::_M_insert<false>(std::ostreambuf_iterator<char, std::char_traits<char> >, std::ios_base&,
   char, std::string const&) const */

undefined4 *
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
          (undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
          char param_6,undefined4 *param_7)

{
  bool bVar1;
  ctype *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint local_6c;
  char *local_58;
  undefined4 local_44;
  __use_cache<std::__moneypunct_cache<char,false>> a_Stack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  char *local_30;
  int local_2c [2];

  local_44._0_1_ = (char)param_4;
  pcVar2 = use_facet<std::ctype<char>>((locale *)(param_5 + 0x6c));
  iVar3 = __use_cache<std::__moneypunct_cache<char,false>>::operator()
                    (a_Stack_3c,(locale *)(param_5 + 0x6c));
  pbVar10 = (byte *)*param_7;
  if (*pbVar10 == *(byte *)(iVar3 + 0x38)) {
    local_58 = *(char **)(iVar3 + 0x24);
    iVar7 = *(int *)(pbVar10 + -0xc);
    local_34 = *(undefined4 *)(iVar3 + 0x34);
    local_6c = *(uint *)(iVar3 + 0x28);
    if (iVar7 == 0) goto LAB_002410ae;
    pbVar10 = pbVar10 + 1;
  }
  else {
    local_58 = *(char **)(iVar3 + 0x1c);
    iVar7 = *(int *)(pbVar10 + -0xc);
    local_34 = *(undefined4 *)(iVar3 + 0x30);
    local_6c = *(uint *)(iVar3 + 0x20);
  }
  pbVar8 = pbVar10 + iVar7;
  if ((pbVar10 < pbVar8) &&
     (pbVar6 = pbVar10,
     (int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar10 * 2) << 0x14) < 0)) {
    do {
      pbVar6 = pbVar6 + 1;
      if (pbVar8 == pbVar6) {
        uVar9 = (int)pbVar8 - (int)pbVar10;
        goto LAB_00240f2e;
      }
    } while ((int)((uint)*(ushort *)(*(int *)(pcVar2 + 0x18) + (uint)*pbVar6 * 2) << 0x14) < 0);
    uVar9 = (int)pbVar6 - (int)pbVar10;
LAB_00240f2e:
    if (uVar9 != 0) {
      local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      std::string::reserve((string *)&local_30,uVar9 << 1);
      iVar7 = *(int *)(iVar3 + 0x2c);
      uVar11 = uVar9 - iVar7;
      if (0 < (int)uVar11) {
        uVar11 = uVar11 & ~(iVar7 >> 0x20);
        if (iVar7 < 0) {
          uVar11 = uVar9;
        }
        if (*(int *)(iVar3 + 0xc) == 0) {
          std::string::assign((string *)&local_30,(char *)pbVar10,uVar11);
          iVar7 = *(int *)(iVar3 + 0x2c);
        }
        else {
          std::string::_M_replace_aux
                    ((string *)&local_30,0,*(uint *)(local_30 + -0xc),uVar11 << 1,'\0');
          std::string::_M_leak((string *)&local_30);
          pcVar4 = __add_grouping<char>
                             (local_30,*(char *)(iVar3 + 0x12),*(char **)(iVar3 + 8),
                              *(uint *)(iVar3 + 0xc),(char *)pbVar10,(char *)(pbVar10 + uVar11));
          std::string::_M_leak((string *)&local_30);
          uVar5 = (int)pcVar4 - (int)local_30;
          if (*(uint *)(local_30 + -0xc) < uVar5) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::erase",uVar5);
          }
          std::string::_M_mutate((string *)&local_30,uVar5,*(uint *)(local_30 + -0xc) - uVar5,0);
          iVar7 = *(int *)(iVar3 + 0x2c);
        }
      }
      if (0 < iVar7) {
        std::string::push_back((string *)&local_30,*(char *)(iVar3 + 0x11));
        if ((int)uVar11 < 0) {
          std::string::append((string *)&local_30,-uVar11,*(char *)(iVar3 + 0x39));
          std::string::append((string *)&local_30,(char *)pbVar10,uVar9);
        }
        else {
          std::string::append((string *)&local_30,(char *)(pbVar10 + uVar11),*(uint *)(iVar3 + 0x2c)
                             );
        }
      }
      uVar9 = *(uint *)(param_5 + 0xc) & 0xb0;
      uVar11 = local_6c + *(int *)(local_30 + -0xc);
      if ((int)(*(uint *)(param_5 + 0xc) << 0x16) < 0) {
        uVar11 = uVar11 + *(int *)(iVar3 + 0x18);
      }
      local_2c[0] = 0x375b94;
      std::string::reserve((string *)local_2c,uVar11 << 1);
      iVar7 = 0;
      uVar5 = *(uint *)(param_5 + 8);
      bVar1 = uVar11 < uVar5 && uVar9 == 0x10;
      do {
        switch(auStack_38[iVar7 + 4]) {
        case 0:
          if (bVar1) {
LAB_002410d4:
            std::string::append((string *)local_2c,uVar5 - uVar11,param_6);
          }
          break;
        case 1:
          if (bVar1) goto LAB_002410d4;
          std::string::push_back((string *)local_2c,param_6);
          break;
        case 2:
          if (*(int *)(param_5 + 0xc) << 0x16 < 0) {
            std::string::append((string *)local_2c,*(char **)(iVar3 + 0x14),*(uint *)(iVar3 + 0x18))
            ;
          }
          break;
        case 3:
          if (local_6c != 0) {
            std::string::push_back((string *)local_2c,*local_58);
          }
          break;
        case 4:
          std::string::append((string *)local_2c,(string *)&local_30);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != 4);
      if (1 < local_6c) {
        std::string::append((string *)local_2c,local_58 + 1,local_6c - 1);
      }
      uVar11 = *(uint *)(local_2c[0] + -0xc);
      if (uVar11 < uVar5) {
        if (uVar9 == 0x20) {
          std::string::append((string *)local_2c,uVar5 - uVar11,param_6);
          uVar11 = uVar5;
        }
        else {
          std::string::_M_replace_aux((string *)local_2c,0,0,uVar5 - uVar11,param_6);
          uVar11 = uVar5;
        }
      }
      if (((char)local_44 == '\0') &&
         (uVar9 = (**(code **)(*param_3 + 0x30))(param_3,local_2c[0],uVar11), uVar11 != uVar9)) {
        local_44._0_1_ = '\x01';
      }
      if ((undefined1 *)(local_2c[0] + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
        FUN_0023d44c((undefined1 *)(local_2c[0] + -0xc),auStack_38);
      }
      if (local_30 + -0xc != std::string::_Rep::_S_empty_rep_storage) {
        FUN_0023d44c(local_30 + -0xc,auStack_38);
      }
    }
  }
LAB_002410ae:
  local_44._1_3_ = (undefined3)((uint)param_4 >> 8);
  *param_1 = param_3;
  param_1[1] = local_44;
  *(undefined4 *)(param_5 + 8) = 0;
  return param_1;
}

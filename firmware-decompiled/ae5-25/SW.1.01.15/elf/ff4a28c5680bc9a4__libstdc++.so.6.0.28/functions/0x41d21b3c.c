// 功能：实现 _M_range_insert_aux<std::filesystem::__cxx11::path::iterator>：设置、写入或发送数据；调用 _M_new_elements_at_front、__throw_logic_error、__cxx11::string::_M_create、memcpy、filesystem::__cxx11::path::_List::_List，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LA…
// 名称：_M_range_insert_aux<std::filesystem::__cxx11::path::iterator>
// 地址：0x41d21b3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::deque<std::filesystem::__cxx11::path, std::allocator<std::filesystem::__cxx11::path>
   >::_M_range_insert_aux<std::filesystem::__cxx11::path::iterator>(std::_Deque_iterator<std::filesystem::__cxx11::path,
   std::filesystem::__cxx11::path&, std::filesystem::__cxx11::path*>,
   std::filesystem::__cxx11::path::iterator, std::filesystem::__cxx11::path::iterator,
   std::forward_iterator_tag) */

void std::deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>::
     _M_range_insert_aux<std::filesystem::__cxx11::path::iterator>
               (deque<std::filesystem::__cxx11::path,std::allocator<std::filesystem::__cxx11::path>>
                *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 *param_6,undefined4 *param_7,uint param_8,undefined4 *param_9,
               undefined4 *param_10,uint param_11)

{
  string *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *__n;
  undefined4 *puVar8;
  string *psVar9;
  string *__src;
  string *psVar10;
  uint local_c4;
  string *local_b8;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  string *local_a4;
  int local_a0;
  string *local_9c;
  int local_94;
  string *local_68;
  undefined4 uStack_64;
  string *psStack_60;
  undefined4 *puStack_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_50;
  undefined4 *local_48;
  undefined4 *puStack_44;
  uint uStack_40;

  local_c4 = param_8 & 0xff;
  uVar4 = param_11 & 0xff;
  uVar7 = param_6[6] & 3;
  if ((param_6[6] & 3) == 0) {
    uVar6 = (int)param_10 - (int)param_7 >> 5;
LAB_41d21b76:
    iVar5 = *(int *)(param_1 + 8);
joined_r0x41d21bd8:
    if (iVar5 == param_2) {
      local_a0 = *(int *)(param_1 + 0xc);
      iVar2 = param_2 - local_a0 >> 2;
      uVar3 = iVar2 * -0x49249249;
      if (uVar3 < uVar6) {
        _M_new_elements_at_front(param_1,uVar6 + iVar2 * 0x49249249);
        iVar5 = *(int *)(param_1 + 8);
        local_a0 = *(int *)(param_1 + 0xc);
        uVar7 = param_6[6] & 3;
        uVar3 = (iVar5 - local_a0 >> 2) * -0x49249249 - uVar6;
      }
      else {
        uVar3 = uVar3 - uVar6;
      }
LAB_41d21c1a:
      local_a4 = *(string **)(param_1 + 0x10);
      local_ac = *(int **)(param_1 + 0x14);
      if ((int)uVar3 < 0) {
        uVar6 = ~(~uVar3 / 0x12);
      }
      else {
        if ((int)uVar3 < 0x12) {
          local_9c = (string *)(uVar6 * -0x1c + iVar5);
          goto LAB_41d21c3c;
        }
        uVar6 = (int)uVar3 / 0x12;
      }
      local_ac = local_ac + uVar6;
      local_a0 = *local_ac;
      local_a4 = (string *)(local_a0 + 0x1f8);
      local_9c = (string *)((uVar3 + uVar6 * -0x12) * 0x1c + local_a0);
LAB_41d21c3c:
      local_b0 = local_ac;
      local_b8 = local_a4;
      local_58 = param_9;
      local_54 = param_10;
      local_50 = param_11;
      local_48 = param_9;
      puStack_44 = param_10;
      uStack_40 = param_11;
      psVar1 = local_9c;
LAB_41d21c6c:
      if (param_6 == param_9) goto LAB_41d21cf8;
LAB_41d21c72:
      puVar8 = param_7;
      if (uVar7 == 0) goto LAB_41d21f22;
LAB_41d21c78:
      puVar8 = param_6;
      do {
        psVar10 = (string *)puVar8[1];
        psVar9 = psVar1 + 8;
        *(string **)psVar1 = psVar9;
        __src = (string *)*puVar8;
        if (__src == (string *)0x0 && psVar10 != (string *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_68 = psVar10;
        if (psVar10 < (string *)0x10) {
          if (psVar10 == (string *)0x1) {
            psVar1[8] = *__src;
          }
          else if (psVar10 != (string *)0x0) goto LAB_41d21f40;
        }
        else {
          psVar9 = (string *)__cxx11::string::_M_create(psVar1,(uint *)&local_68,0);
          *(string **)psVar1 = psVar9;
          *(string **)(psVar1 + 8) = local_68;
LAB_41d21f40:
          memcpy(psVar9,__src,(size_t)psVar10);
          psVar9 = *(string **)psVar1;
        }
        *(string **)(psVar1 + 4) = local_68;
        psVar9[(int)local_68] = (string)0x0;
        filesystem::__cxx11::path::_List::_List((_List *)(psVar1 + 0x18),(_List *)(puVar8 + 6));
        uVar7 = param_6[6] & 3;
        if ((param_6[6] & 3) == 0) {
          param_7 = param_7 + 8;
        }
        else {
          local_c4 = 1;
        }
        psVar1 = psVar1 + 0x1c;
        if (psVar1 != local_b8) goto LAB_41d21c6c;
        local_b0 = local_b0 + 1;
        psVar1 = (string *)*local_b0;
        local_b8 = psVar1 + 0x1f8;
        if (param_6 != param_9) goto LAB_41d21c72;
LAB_41d21cf8:
        if (uVar7 != 0) goto code_r0x41d21cfe;
        puVar8 = param_7;
        if (param_7 == param_10) goto LAB_41d21d06;
LAB_41d21f22:
        param_7 = puVar8;
      } while( true );
    }
    local_94 = *(int *)(param_1 + 0x18);
    if (param_2 != local_94) {
LAB_41d21b84:
      _M_insert_aux<std::filesystem::__cxx11::path::iterator>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,uVar6);
      return;
    }
    local_a4 = *(string **)(param_1 + 0x20);
    uVar3 = ((int)local_a4 - local_94 >> 2) * -0x49249249 - 1;
    if (uVar3 < uVar6) {
      _M_new_elements_at_back(param_1,uVar6 - uVar3);
      local_a4 = *(string **)(param_1 + 0x20);
      local_94 = *(int *)(param_1 + 0x18);
      uVar7 = param_6[6] & 3;
    }
  }
  else {
    if (local_c4 != uVar4) {
      uVar6 = 1;
      if (local_c4 == 0) goto LAB_41d21b76;
      iVar5 = *(int *)(param_1 + 8);
      uVar6 = 0xffffffff;
      goto joined_r0x41d21bd8;
    }
    iVar5 = *(int *)(param_1 + 8);
    if (param_2 == iVar5) {
      local_a0 = *(int *)(param_1 + 0xc);
      uVar6 = 0;
      uVar3 = (iVar5 - local_a0 >> 2) * -0x49249249;
      goto LAB_41d21c1a;
    }
    local_94 = *(int *)(param_1 + 0x18);
    if (param_2 != local_94) {
      uVar6 = 0;
      goto LAB_41d21b84;
    }
    local_a4 = *(string **)(param_1 + 0x20);
    uVar6 = 0;
  }
  local_9c = *(string **)(param_1 + 0x1c);
  local_a8 = *(int **)(param_1 + 0x24);
  uVar3 = (local_94 - (int)local_9c >> 2) * -0x49249249 + uVar6;
  if ((int)uVar3 < 0) {
    uVar6 = ~(~uVar3 / 0x12);
  }
  else {
    if ((int)uVar3 < 0x12) {
      local_94 = uVar6 * 0x1c + local_94;
      goto LAB_41d21d6e;
    }
    uVar6 = (int)uVar3 / 0x12;
  }
  local_a8 = local_a8 + uVar6;
  local_9c = (string *)*local_a8;
  local_a4 = (string *)((int)local_9c + 0x1f8);
  local_94 = (uVar3 + uVar6 * -0x12) * 0x1c + (int)local_9c;
LAB_41d21d6e:
  psVar1 = *(string **)(param_1 + 0x18);
  uStack_64 = *(undefined4 *)(param_1 + 0x1c);
  local_b8 = *(string **)(param_1 + 0x20);
  local_b0 = *(int **)(param_1 + 0x24);
  local_68 = psVar1;
  psStack_60 = local_b8;
  puStack_5c = local_b0;
LAB_41d21dc0:
  if (param_9 == param_6) goto LAB_41d21e46;
  do {
    puVar8 = param_6;
    if (uVar7 == 0) goto LAB_41d21ed2;
LAB_41d21dce:
    __n = (undefined4 *)puVar8[1];
    psVar9 = psVar1 + 8;
    *(string **)psVar1 = psVar9;
    psVar10 = (string *)*puVar8;
    if (psVar10 == (string *)0x0 && __n != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_48 = __n;
    if (__n < (undefined4 *)0x10) {
      if (__n == (undefined4 *)0x1) {
        psVar1[8] = *psVar10;
      }
      else if (__n != (undefined4 *)0x0) goto LAB_41d21ef2;
    }
    else {
      psVar9 = (string *)__cxx11::string::_M_create(psVar1,(uint *)&local_48,0);
      *(string **)psVar1 = psVar9;
      *(undefined4 **)(psVar1 + 8) = local_48;
LAB_41d21ef2:
      memcpy(psVar9,psVar10,(size_t)__n);
      psVar9 = *(string **)psVar1;
    }
    *(undefined4 **)(psVar1 + 4) = local_48;
    psVar9[(int)local_48] = (string)0x0;
    filesystem::__cxx11::path::_List::_List((_List *)(psVar1 + 0x18),(_List *)(puVar8 + 6));
    uVar7 = param_6[6] & 3;
    if ((param_6[6] & 3) == 0) {
      param_7 = param_7 + 8;
    }
    else {
      local_c4 = 1;
    }
    psVar1 = psVar1 + 0x1c;
    if (psVar1 != local_b8) goto LAB_41d21dc0;
    local_b0 = local_b0 + 1;
    psVar1 = (string *)*local_b0;
    local_b8 = psVar1 + 0x1f8;
  } while (param_9 != param_6);
LAB_41d21e46:
  if (uVar7 == 0) {
    if (param_7 == param_10) goto LAB_41d21f00;
LAB_41d21ed2:
    puVar8 = param_7;
    param_7 = puVar8;
  }
  else {
    if (uVar4 == local_c4) {
LAB_41d21f00:
      *(int *)(param_1 + 0x18) = local_94;
      *(string **)(param_1 + 0x1c) = local_9c;
      *(string **)(param_1 + 0x20) = local_a4;
      *(int **)(param_1 + 0x24) = local_a8;
      return;
    }
    puVar8 = param_9;
  }
  goto LAB_41d21dce;
code_r0x41d21cfe:
  if (uVar4 == local_c4) {
LAB_41d21d06:
    *(string **)(param_1 + 8) = local_9c;
    *(int *)(param_1 + 0xc) = local_a0;
    *(string **)(param_1 + 0x10) = local_a4;
    *(int **)(param_1 + 0x14) = local_ac;
    return;
  }
  goto LAB_41d21c78;
}

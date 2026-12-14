// 功能：实现 operator+=：处理相关业务逻辑；调用 std::filesystem::__cxx11::path::TEMPNAMEPLACEHOLDERVALUE、std::__cxx11::string::reserve、_List::_List、std::__cxx11::string::_M_append、__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 LAB_41d270ee，根据条件分支处理。
// 名称：operator+=
// 地址：0x41d27070
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::__cxx11::path const&)
    */

path * __thiscall std::filesystem::__cxx11::path::operator+=(path *this,path *param_1)

{
  _Impl *p_Var1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  string *psVar8;
  uint uVar9;
  uint uVar10;
  path *ppVar11;
  path *ppVar12;
  int iVar13;
  string *psVar14;
  path *this_00;
  int iVar15;
  char *pcVar16;
  uint local_80;
  uint local_78;
  uint *local_68;
  size_t local_64;
  uint local_60 [4];
  _Impl *local_50;
  undefined4 local_4c;
  uint *local_48;
  size_t local_44;
  uint local_40 [4];
  _Impl *local_30;
  undefined4 local_2c;

  if (*(int *)(param_1 + 4) == 0) {
    return this;
  }
  iVar15 = *(int *)(this + 4);
  if (iVar15 == 0) {
    operator=(this,param_1);
    return this;
  }
  uVar6 = *(uint *)(this + 0x18);
  std::__cxx11::string::reserve((string *)this,iVar15 + *(int *)(param_1 + 4));
  local_64 = 0;
  local_60[0] = local_60[0] & 0xffffff00;
  local_68 = local_60;
  _List::_List((_List *)&local_50);
  local_4c = 0xffffffff;
  piVar7 = *(int **)(param_1 + 0x18);
  if (((uint)piVar7 & 3) == 0) {
    ppVar12 = (path *)(piVar7 + 2);
    this_00 = (path *)(piVar7 + *piVar7 * 8 + 2);
    uVar9 = 0;
    uVar10 = 0;
    ppVar11 = ppVar12;
    if ((piVar7[8] & 3U) != 3) goto LAB_41d270ee;
LAB_41d272c0:
    piVar4 = *(int **)(this + 0x18);
    if (((uint)piVar4 & 3) == 3) {
      if (uVar9 == 3) {
        std::__cxx11::string::_M_append((string *)this,*(char **)param_1,*(uint *)(param_1 + 4));
        goto LAB_41d271f2;
      }
      pcVar16 = *(char **)ppVar12;
      local_80 = *(uint *)(ppVar12 + 4);
      ppVar11 = ppVar12 + 0x20;
      goto LAB_41d273ca;
    }
    ppVar11 = ppVar12;
    if (((uint)piVar4 & 3) != 0) goto LAB_41d273c2;
    puVar3 = (uint *)(piVar4 + *piVar4 * 8);
    if ((*puVar3 & 3) != 3) {
      local_78 = 0xffffffff;
      goto LAB_41d272ee;
    }
    if (uVar9 == 3) {
      uVar6 = *(uint *)(param_1 + 4);
      pcVar16 = *(char **)param_1;
      if (0x3fffffff - puVar3[-5] < uVar6) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)(puVar3 + -6),pcVar16,uVar6);
      if (0x3fffffffU - *(int *)(this + 4) < uVar6) {
                    /* WARNING: Subroutine does not return */
        __throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)this,pcVar16,uVar6);
      goto LAB_41d271f2;
    }
    local_78 = puVar3[-5];
    std::__cxx11::string::_M_append
              ((string *)(puVar3 + -6),*(char **)ppVar12,*(uint *)(ppVar12 + 4));
    ppVar11 = ppVar12 + 0x20;
    local_80 = *(uint *)(ppVar12 + 4);
    pcVar16 = *(char **)ppVar12;
    piVar7 = *(int **)(param_1 + 0x18);
    uVar10 = (uint)piVar7 & 3;
LAB_41d2710c:
    piVar4 = *(int **)(this + 0x18);
    uVar9 = uVar10;
    if (((uint)piVar4 & 3) == 0) {
LAB_41d2711a:
      piVar4 = (int *)((uint)piVar4 & 0xfffffffc);
      if (piVar4 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *piVar4;
      }
    }
    else {
      piVar4 = (int *)((uint)piVar4 & 0xfffffffc);
      iVar2 = 1;
    }
  }
  else {
    this_00 = (path *)&local_48;
    local_48 = local_40;
    std::__cxx11::string::_M_construct<char_const*>
              (this_00,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
    _List::_List((_List *)&local_30);
    uVar9 = local_60[0];
    puVar3 = local_68;
    local_2c = 0;
    local_30 = (_Impl *)((uint)piVar7 & 3 | (uint)local_30 & 0xfffffffc);
    if (local_48 == local_40) {
      if (local_44 != 0) {
        if (local_44 == 1) {
          *(undefined1 *)local_68 = (undefined1)local_40[0];
        }
        else {
          memcpy(local_68,local_40,local_44);
        }
      }
      *(undefined1 *)((int)local_68 + local_44) = 0;
      local_64 = local_44;
    }
    else {
      if (local_68 != local_60) {
        local_68 = local_48;
        local_64 = local_44;
        local_60[0] = local_40[0];
        if (puVar3 != (uint *)0x0) {
          local_48 = puVar3;
          local_40[0] = uVar9;
          goto LAB_41d2726e;
        }
      }
      local_60[0] = local_40[0];
      local_64 = local_44;
      local_68 = local_48;
      local_48 = local_40;
    }
LAB_41d2726e:
    p_Var1 = local_50;
    local_44 = 0;
    *(undefined1 *)local_48 = 0;
    local_50 = local_30;
    local_30 = (_Impl *)0x0;
    if (p_Var1 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)&local_50,p_Var1);
    }
    local_44 = 0;
    *(undefined1 *)local_48 = 0;
    _M_split_cmpts(this_00);
    local_4c = local_2c;
    if (local_30 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
    }
    if (local_48 != local_40) {
      operator_delete(local_48);
    }
    ppVar12 = (path *)&local_68;
    piVar7 = *(int **)(param_1 + 0x18);
    uVar9 = (uint)piVar7 & 3;
    uVar10 = uVar9;
    ppVar11 = ppVar12;
    if (((uint)local_50 & 3) == 3) goto LAB_41d272c0;
LAB_41d270ee:
    if (*(char *)(*(int *)this + *(int *)(this + 4) + -1) != '/') {
      pcVar16 = (char *)0x0;
      local_80 = 0;
      local_78 = 0xffffffff;
      goto LAB_41d2710c;
    }
    piVar4 = *(int **)(this + 0x18);
    uVar9 = uVar10;
    if (((uint)piVar4 & 3) == 0) {
      local_78 = 0;
      if ((piVar4[*piVar4 * 8] & 3U) != 3) {
        local_78 = 0xffffffff;
      }
      ppVar12 = ppVar11;
LAB_41d272ee:
      pcVar16 = (char *)0x0;
      local_80 = 0;
      ppVar11 = ppVar12;
      goto LAB_41d2711a;
    }
LAB_41d273c2:
    pcVar16 = (char *)0x0;
    local_80 = 0;
LAB_41d273ca:
    piVar4 = (int *)((uint)piVar4 & 0xfffffffc);
    local_78 = 0xffffffff;
    iVar2 = 1;
  }
  if (uVar9 == 0) {
    if ((int *)((uint)piVar7 & 0xfffffffc) != (int *)0x0) {
      iVar2 = iVar2 + *(int *)((uint)piVar7 & 0xfffffffc);
    }
  }
  else {
    iVar2 = iVar2 + 1;
  }
  *(int **)(this + 0x18) = piVar4;
  _List::reserve((_List *)(this + 0x18),iVar2,false);
  piVar7 = *(int **)(this + 0x18);
  iVar2 = *piVar7;
  psVar14 = (string *)(piVar7 + iVar2 * 8 + 2);
  if ((uVar6 & 3) == 0) {
    psVar8 = psVar14;
    if (local_78 != 0 || this_00 == ppVar11) goto LAB_41d2716e;
    psVar8 = (string *)(piVar7 + iVar2 * 8 + -6);
    if (*(_Impl **)(psVar8 + 0x18) != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)(psVar8 + 0x18),*(_Impl **)(psVar8 + 0x18));
    }
    if ((string *)piVar7[iVar2 * 8 + -6] != psVar8 + 8) {
      operator_delete((string *)piVar7[iVar2 * 8 + -6]);
    }
    *piVar7 = *piVar7 + -1;
LAB_41d27172:
    psVar14 = psVar8;
    if ((*(uint *)(ppVar11 + 0x18) & 3) == 1) {
      iVar2 = *(int *)ppVar11;
      iVar5 = *(int *)(ppVar11 + 4);
      *(string **)psVar8 = psVar8 + 8;
      psVar14 = psVar8 + 0x20;
      std::__cxx11::string::_M_construct<char_const*>(psVar8,iVar2,iVar5 + iVar2,0);
      _List::_List((_List *)(psVar8 + 0x18));
      ppVar11 = ppVar11 + 0x20;
      *(int *)(psVar8 + 0x1c) = iVar15;
      *(uint *)(psVar8 + 0x18) = *(uint *)(psVar8 + 0x18) | 3;
      **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
    }
    psVar8 = psVar14;
    if (ppVar11 != this_00) {
      if (((*(uint *)(ppVar11 + 0x18) & 3) == 2) && (ppVar11 = ppVar11 + 0x20, this_00 == ppVar11))
      {
        iVar2 = *(int *)(this + 4);
        iVar15 = *(int *)(param_1 + 4);
        *(string **)psVar14 = psVar14 + 8;
        psVar8 = psVar14 + 0x20;
        std::__cxx11::string::_M_construct<char_const*>(psVar14,0,0,0);
        _List::_List((_List *)(psVar14 + 0x18));
        *(int *)(psVar14 + 0x1c) = iVar15 + iVar2;
        *(uint *)(psVar14 + 0x18) = *(uint *)(psVar14 + 0x18) | 3;
        **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
      }
      else {
        do {
          psVar8 = psVar14 + 0x20;
          iVar2 = *(int *)ppVar11;
          iVar5 = *(int *)(ppVar11 + 4);
          iVar13 = *(int *)(ppVar11 + 0x1c);
          *(string **)psVar14 = psVar14 + 8;
          std::__cxx11::string::_M_construct<char_const*>(psVar14,iVar2,iVar5 + iVar2,0);
          _List::_List((_List *)(psVar14 + 0x18));
          ppVar11 = ppVar11 + 0x20;
          *(int *)(psVar14 + 0x1c) = iVar13 + iVar15;
          *(uint *)(psVar14 + 0x18) = *(uint *)(psVar14 + 0x18) | 3;
          **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
          psVar14 = psVar8;
        } while (this_00 != ppVar11);
      }
    }
  }
  else {
    psVar8 = psVar14 + 0x20;
    piVar7[iVar2 * 8 + 2] = (int)(psVar14 + 8);
    std::__cxx11::string::_M_construct<char_const*>(psVar14,0,0,0);
    _List::_List((_List *)(psVar14 + 0x18));
    *(undefined4 *)(psVar14 + 0x1c) = 0;
    *(uint *)(psVar14 + 0x18) = *(uint *)(psVar14 + 0x18) & 0xfffffffc | uVar6 & 3;
    **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
    std::__cxx11::string::reserve(psVar14,*(int *)(this + 4) + local_80);
    std::__cxx11::string::_M_assign(psVar14,(string *)this);
    if (0x3fffffffU - *(int *)(psVar14 + 4) < local_80) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(psVar14,pcVar16,local_80);
LAB_41d2716e:
    if (this_00 != ppVar11) goto LAB_41d27172;
  }
  std::__cxx11::string::_M_append((string *)this,*(char **)param_1,*(uint *)(param_1 + 4));
  iVar15 = *(int *)(this + 4);
  if (*(char *)(*(int *)this + iVar15 + -1) == '/') {
    *(string **)psVar8 = psVar8 + 8;
    std::__cxx11::string::_M_construct<char_const*>(psVar8,0,0,0);
    _List::_List((_List *)(psVar8 + 0x18));
    *(int *)(psVar8 + 0x1c) = iVar15;
    *(uint *)(psVar8 + 0x18) = *(uint *)(psVar8 + 0x18) | 3;
    **(int **)(this + 0x18) = **(int **)(this + 0x18) + 1;
  }
LAB_41d271f2:
  if (local_50 != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)&local_50,local_50);
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  return this;
}

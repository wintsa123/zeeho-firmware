// 功能：实现 operator+=：处理相关业务逻辑；调用 block、std::filesystem::path::TEMPNAMEPLACEHOLDERVALUE、std::string::reserve、_List::_List、std::string::string，操作全局量 LAB_41d38e56、LAB_41d38bec，根据条件分支处理，包含循环遍历。
// 名称：operator+=
// 地址：0x41d38b30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d390e0) */
/* WARNING: Removing unreachable block (ram,0x41d390ee) */
/* WARNING: Removing unreachable block (ram,0x41d390b8) */
/* WARNING: Removing unreachable block (ram,0x41d38fe4) */
/* std::filesystem::path::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::path const&) */

path * __thiscall std::filesystem::path::operator+=(path *this,path *param_1)

{
  char cVar1;
  bool bVar2;
  _Impl *p_Var3;
  _Impl *p_Var4;
  uint uVar5;
  allocator *paVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  string *this_00;
  string *psVar12;
  string *psVar13;
  string *this_01;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  string *this_02;
  char *pcVar17;
  string *psVar18;
  int local_64;
  uint local_5c;
  allocator aaStack_44 [4];
  int local_40;
  _Impl *local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  _Impl *local_30;
  undefined4 local_2c;

  if (*(int *)(*(int *)param_1 + -0xc) == 0) {
    return this;
  }
  iVar16 = *(int *)(*(int *)this + -0xc);
  if (iVar16 == 0) {
    operator=(this,param_1);
    return this;
  }
  uVar10 = *(uint *)(this + 4);
  std::string::reserve((string *)this,iVar16 + *(int *)(*(int *)param_1 + -0xc));
  local_40 = 0x41d6af20;
  _List::_List((_List *)&local_3c);
  local_38 = 0xffffffff;
  piVar11 = *(int **)(param_1 + 4);
  if (((uint)piVar11 & 3) == 0) {
    this_01 = (string *)(piVar11 + 2);
    this_02 = (string *)(piVar11 + *piVar11 * 3 + 2);
  }
  else {
    this_02 = (string *)&local_34;
    std::string::string(this_02,*(char **)param_1,*(uint *)(*(char **)param_1 + -0xc),aaStack_44);
    _List::_List((_List *)&local_30);
    this_01 = (string *)&local_40;
    local_30 = (_Impl *)((uint)piVar11 & 3 | (uint)local_30 & 0xfffffffc);
    local_2c = 0;
    std::string::swap(this_01,this_02);
    p_Var4 = local_30;
    p_Var3 = local_3c;
    local_30 = (_Impl *)0x0;
    local_3c = p_Var4;
    if (p_Var3 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,p_Var3);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_34 + -4) < 1) {
      if (local_34 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_34 + -4) = 0;
        *(undefined4 *)(local_34 + -0xc) = 0;
        *local_34 = 0;
      }
    }
    else {
      if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar11 = (int *)(local_34 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar7 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
        }
      }
      local_34 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    _M_split_cmpts((path *)this_02);
    local_38 = local_2c;
    if (local_30 != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
    }
    if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar11 = (int *)(local_34 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar11);
        iVar7 = *piVar11;
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
      }
    }
  }
  psVar18 = this_01;
  if ((*(uint *)(this_01 + 4) & 3) == 3) {
    piVar11 = *(int **)(this + 4);
    if (((uint)piVar11 & 3) != 3) {
      if (((uint)piVar11 & 3) != 0) goto LAB_41d38e56;
      psVar12 = (string *)(piVar11 + *piVar11 * 3 + -1);
      if ((piVar11[*piVar11 * 3] & 3U) != 3) {
        local_64 = -1;
        goto LAB_41d38bec;
      }
      if ((*(uint *)(param_1 + 4) & 3) == 3) {
        pcVar17 = *(char **)param_1;
        uVar10 = *(uint *)(pcVar17 + -0xc);
        std::string::append(psVar12,pcVar17,uVar10);
        std::string::append((string *)this,pcVar17,uVar10);
        goto LAB_41d38cd6;
      }
      local_64 = *(int *)(*(int *)psVar12 + -0xc);
      std::string::append(psVar12,this_01);
      pcVar17 = *(char **)this_01;
      local_5c = *(uint *)(pcVar17 + -0xc);
      this_01 = this_01 + 0xc;
      goto LAB_41d38d48;
    }
    uVar8 = *(uint *)(param_1 + 4);
    uVar5 = uVar8 & 3;
    if (uVar5 == 3) {
      std::string::append((string *)this,(string *)param_1);
      goto LAB_41d38cd6;
    }
    psVar18 = this_01 + 0xc;
    pcVar17 = *(char **)this_01;
    local_5c = *(uint *)(pcVar17 + -0xc);
LAB_41d38e28:
    piVar11 = (int *)((uint)piVar11 & 0xfffffffc);
    local_64 = -1;
    iVar7 = 1;
LAB_41d38c04:
    this_01 = psVar18;
    if (uVar5 == 0) goto LAB_41d38c0a;
LAB_41d38d64:
    iVar7 = iVar7 + 1;
  }
  else {
    iVar15 = *(int *)this;
    iVar7 = *(int *)(iVar15 + -0xc) + -1;
    if (*(int *)(iVar15 + -4) < 0) {
      cVar1 = *(char *)(iVar15 + iVar7);
    }
    else {
      std::string::_M_leak_hard((string *)this);
      cVar1 = *(char *)(*(int *)this + iVar7);
    }
    if (cVar1 == '/') {
      piVar11 = *(int **)(this + 4);
      if (((uint)piVar11 & 3) != 0) {
LAB_41d38e56:
        pcVar17 = (char *)0x0;
        local_5c = 0;
        uVar8 = *(uint *)(param_1 + 4);
        uVar5 = uVar8 & 3;
        goto LAB_41d38e28;
      }
      local_64 = 0;
      if ((piVar11[*piVar11 * 3] & 3U) != 3) {
        local_64 = -1;
      }
LAB_41d38bec:
      local_5c = 0;
      pcVar17 = (char *)0x0;
LAB_41d38bf2:
      piVar11 = (int *)((uint)piVar11 & 0xfffffffc);
      if (piVar11 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *piVar11;
      }
      uVar8 = *(uint *)(param_1 + 4);
      uVar5 = uVar8 & 3;
      goto LAB_41d38c04;
    }
    pcVar17 = (char *)0x0;
    local_5c = 0;
    local_64 = -1;
LAB_41d38d48:
    piVar11 = *(int **)(this + 4);
    psVar18 = this_01;
    if (((uint)piVar11 & 3) == 0) goto LAB_41d38bf2;
    piVar11 = (int *)((uint)piVar11 & 0xfffffffc);
    iVar7 = 1;
    uVar8 = *(uint *)(param_1 + 4);
    if ((uVar8 & 3) != 0) goto LAB_41d38d64;
LAB_41d38c0a:
    if ((int *)(uVar8 & 0xfffffffc) != (int *)0x0) {
      iVar7 = iVar7 + *(int *)(uVar8 & 0xfffffffc);
    }
  }
  *(int **)(this + 4) = piVar11;
  _List::reserve((_List *)(this + 4),iVar7,false);
  piVar11 = *(int **)(this + 4);
  iVar7 = *piVar11;
  psVar18 = (string *)(piVar11 + iVar7 * 3 + 2);
  if ((uVar10 & 3) == 0) {
    psVar12 = psVar18;
    if (local_64 != 0 || this_02 == this_01) goto LAB_41d38c54;
    psVar12 = (string *)(piVar11 + iVar7 * 3 + -1);
    if (*(_Impl **)(psVar12 + 4) != (_Impl *)0x0) {
      _List::_Impl_deleter::operator()((_Impl_deleter *)(psVar12 + 4),*(_Impl **)(psVar12 + 4));
    }
    paVar6 = (allocator *)(piVar11[iVar7 * 3 + -1] + -0xc);
    if (paVar6 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar9 = (int *)(piVar11[iVar7 * 3 + -1] + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar7 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy(paVar6);
      }
    }
    *piVar11 = *piVar11 + -1;
LAB_41d38c62:
    uVar10 = *(uint *)(this_01 + 4) & 3;
    this_00 = psVar12;
    psVar13 = this_01;
    if (uVar10 == 1) {
      std::string::string(psVar12,*(char **)this_01,*(uint *)(*(char **)this_01 + -0xc),
                          (allocator *)&local_34);
      _List::_List((_List *)(psVar12 + 4));
      psVar13 = this_01 + 0xc;
      *(int *)(psVar12 + 8) = iVar16;
      *(uint *)(psVar12 + 4) = *(uint *)(psVar12 + 4) | 3;
      if (this_02 == psVar13) {
        psVar12 = psVar18;
      }
      **(int **)(this + 4) = **(int **)(this + 4) + 1;
      if (this_02 == psVar13) goto LAB_41d38cb4;
      uVar10 = *(uint *)(this_01 + 0x10) & 3;
      this_00 = psVar18;
      psVar18 = psVar18 + 0xc;
    }
    psVar12 = psVar18;
    if ((uVar10 == 2) && (psVar13 = psVar13 + 0xc, this_02 == psVar13)) {
      iVar16 = *(int *)(*(int *)this + -0xc);
      iVar7 = *(int *)(*(int *)param_1 + -0xc);
      std::string::string(this_00,(char *)0x0,0,(allocator *)&local_34);
      _List::_List((_List *)(this_00 + 4));
      *(int *)(this_00 + 8) = iVar16 + iVar7;
      *(uint *)(this_00 + 4) = *(uint *)(this_00 + 4) | 3;
      **(int **)(this + 4) = **(int **)(this + 4) + 1;
    }
    else {
      do {
        iVar7 = *(int *)(psVar13 + 8);
        psVar12 = this_00 + 0xc;
        std::string::string(this_00,*(char **)psVar13,*(uint *)(*(char **)psVar13 + -0xc),
                            (allocator *)&local_34);
        _List::_List((_List *)(this_00 + 4));
        psVar13 = psVar13 + 0xc;
        *(int *)(this_00 + 8) = iVar7 + iVar16;
        *(uint *)(this_00 + 4) = *(uint *)(this_00 + 4) | 3;
        **(int **)(this + 4) = **(int **)(this + 4) + 1;
        this_00 = psVar12;
      } while (this_02 != psVar13);
    }
  }
  else {
    psVar12 = psVar18 + 0xc;
    std::string::string(psVar18,(char *)0x0,0,(allocator *)&local_34);
    _List::_List((_List *)(psVar18 + 4));
    *(undefined4 *)(psVar18 + 8) = 0;
    iVar7 = *(int *)this;
    *(uint *)(psVar18 + 4) = *(uint *)(psVar18 + 4) & 0xfffffffc | uVar10 & 3;
    iVar7 = *(int *)(iVar7 + -0xc);
    **(int **)(this + 4) = **(int **)(this + 4) + 1;
    std::string::reserve(psVar18,iVar7 + local_5c);
    std::string::assign(psVar18,(string *)this);
    std::string::append(psVar18,pcVar17,local_5c);
LAB_41d38c54:
    if (this_02 != this_01) {
      psVar18 = psVar12 + 0xc;
      goto LAB_41d38c62;
    }
  }
LAB_41d38cb4:
  std::string::append((string *)this,(string *)param_1);
  iVar16 = *(int *)this;
  iVar7 = *(int *)(iVar16 + -0xc) + -1;
  if (*(int *)(iVar16 + -4) < 0) {
    cVar1 = *(char *)(iVar16 + iVar7);
  }
  else {
    std::string::_M_leak_hard((string *)this);
    iVar16 = *(int *)this;
    cVar1 = *(char *)(iVar16 + iVar7);
  }
  if (cVar1 == '/') {
    uVar14 = *(undefined4 *)(iVar16 + -0xc);
    std::string::string(psVar12,(char *)0x0,0,(allocator *)&local_34);
    _List::_List((_List *)(psVar12 + 4));
    *(undefined4 *)(psVar12 + 8) = uVar14;
    *(uint *)(psVar12 + 4) = *(uint *)(psVar12 + 4) | 3;
    **(int **)(this + 4) = **(int **)(this + 4) + 1;
  }
LAB_41d38cd6:
  if (local_3c != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,local_3c);
  }
  if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar11 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar11);
      iVar16 = *piVar11;
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = iVar16 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar16 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
    }
  }
  return this;
}

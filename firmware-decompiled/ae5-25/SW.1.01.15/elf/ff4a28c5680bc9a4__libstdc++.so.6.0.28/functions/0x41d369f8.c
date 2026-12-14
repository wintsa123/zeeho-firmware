// 功能：实现 operator/=：处理相关业务逻辑；调用 block、std::filesystem::path::TEMPNAMEPLACEHOLDERVALUE、has_root_directory、has_filename、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：operator/=
// 地址：0x41d369f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d36c80) */
/* std::filesystem::path::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::path const&) */

path * __thiscall std::filesystem::path::operator/=(path *this,path *param_1)

{
  bool bVar1;
  int iVar2;
  path *ppVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  string *psVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint in_fpscr;
  double dVar14;
  string *local_3c;
  allocator aaStack_2c [8];

  iVar2 = has_root_directory(param_1);
  if ((iVar2 != 0) || (*(int *)(*(int *)this + -0xc) == 0)) {
    ppVar3 = (path *)operator=(this,param_1);
    return ppVar3;
  }
  iVar2 = has_filename(this);
  if (iVar2 == 0) {
    iVar2 = *(int *)(*(int *)param_1 + -0xc);
    if (iVar2 == 0) {
      return this;
    }
    pcVar4 = (char *)0x0;
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
    iVar2 = *(int *)(*(int *)param_1 + -0xc);
    pcVar4 = "/";
  }
  uVar11 = *(uint *)(this + 4);
  uVar5 = *(uint *)(*(int *)this + -0xc);
  iVar6 = 0;
  if ((int *)(uVar11 & 0xfffffffc) != (int *)0x0) {
    iVar6 = *(int *)(uVar11 & 0xfffffffc);
  }
  uVar7 = uVar11 & 3;
  if ((uVar7 != 0) && (iVar6 = 0, uVar5 != 0)) {
    iVar6 = 1;
  }
  if ((*(uint *)(param_1 + 4) & 3) == 0) {
    piVar8 = (int *)(*(uint *)(param_1 + 4) & 0xfffffffc);
    if (piVar8 != (int *)0x0) {
      iVar6 = iVar6 + *piVar8;
    }
  }
  else if (uVar13 != 0 || iVar2 != 0) {
    iVar6 = iVar6 + 1;
  }
  if (uVar7 == 0) {
    if (*(int *)(uVar11 + 4) < iVar6) {
      dVar14 = (double)VectorSignedToFloat(*(int *)(uVar11 + 4),(byte)(in_fpscr >> 0x16) & 3);
      iVar12 = (int)(longlong)(dVar14 * 1.5);
      if (iVar6 < iVar12) {
        iVar6 = iVar12;
      }
    }
  }
  std::string::reserve((string *)this,iVar2 + uVar13 + uVar5);
  std::string::append((string *)this,pcVar4,uVar13);
  iVar12 = *(int *)(*(int *)this + -0xc);
  std::string::append((string *)this,(string *)param_1);
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffffc;
  _List::reserve((_List *)(this + 4),iVar6,false);
  piVar8 = *(int **)(this + 4);
  iVar2 = *piVar8;
  psVar9 = (string *)(piVar8 + iVar2 * 3 + 2);
  local_3c = psVar9;
  if (uVar7 == 0) {
    psVar9 = (string *)(piVar8 + iVar2 * 3 + -1);
    iVar6 = piVar8[iVar2 * 3 + -1];
    if (*(int *)(iVar6 + -0xc) == 0) {
      if (*(_Impl **)(psVar9 + 4) != (_Impl *)0x0) {
        _List::_Impl_deleter::operator()((_Impl_deleter *)(psVar9 + 4),*(_Impl **)(psVar9 + 4));
        iVar6 = piVar8[iVar2 * 3 + -1];
      }
      if ((allocator *)(iVar6 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(iVar6 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar2 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(iVar6 + -0xc));
        }
      }
      *piVar8 = *piVar8 + -1;
      local_3c = psVar9;
    }
  }
  else if (uVar5 != 0) {
    pcVar4 = *(char **)this;
    if (-1 < *(int *)(pcVar4 + -4)) {
      std::string::_M_leak_hard((string *)this);
      pcVar4 = *(char **)this;
    }
    local_3c = psVar9 + 0xc;
    std::string::string(psVar9,pcVar4,uVar5,aaStack_2c);
    _List::_List((_List *)(psVar9 + 4));
    *(undefined4 *)(psVar9 + 8) = 0;
    *(uint *)(psVar9 + 4) = *(uint *)(psVar9 + 4) & 0xfffffffc | uVar7;
    **(int **)(this + 4) = **(int **)(this + 4) + 1;
  }
  piVar8 = *(int **)(param_1 + 4);
  if (((uint)piVar8 & 3) == 0) {
    piVar10 = piVar8 + 2;
    iVar2 = *piVar8;
    if (piVar8 + iVar2 * 3 + 2 != piVar10) {
      do {
        iVar6 = piVar10[2];
        std::string::string(local_3c,(char *)*piVar10,*(uint *)((char *)*piVar10 + -0xc),aaStack_2c)
        ;
        _List::_List((_List *)(local_3c + 4));
        piVar10 = piVar10 + 3;
        *(int *)(local_3c + 8) = iVar6 + iVar12;
        *(uint *)(local_3c + 4) = *(uint *)(local_3c + 4) | 3;
        local_3c = local_3c + 0xc;
        **(int **)(this + 4) = **(int **)(this + 4) + 1;
      } while (piVar10 != piVar8 + iVar2 * 3 + 2);
    }
  }
  else {
    uVar5 = *(uint *)(*(char **)param_1 + -0xc);
    if (uVar13 != 0 || uVar5 != 0) {
      std::string::string(local_3c,*(char **)param_1,uVar5,aaStack_2c);
      _List::_List((_List *)(local_3c + 4));
      *(int *)(local_3c + 8) = iVar12;
      *(uint *)(local_3c + 4) = *(uint *)(local_3c + 4) & 0xfffffffc | (uint)piVar8 & 3;
      **(int **)(this + 4) = **(int **)(this + 4) + 1;
      return this;
    }
  }
  return this;
}

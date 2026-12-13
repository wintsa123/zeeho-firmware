// 功能：_List：执行赋值操作。
// 名称：operator=
// 地址：0x41d357ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d35a5a) */
/* WARNING: Removing unreachable block (ram,0x41d358f8) */
/* std::filesystem::path::_List::TEMPNAMEPLACEHOLDERVALUE(std::filesystem::path::_List const&) */

_List * __thiscall std::filesystem::path::_List::operator=(_List *this,_List *param_1)

{
  path *ppVar1;
  string *psVar2;
  bool bVar3;
  allocator *paVar4;
  _Impl *p_Var5;
  int iVar6;
  int iVar7;
  string *psVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  string *psVar13;
  string *psVar14;
  int *piVar15;
  path *ppVar16;
  int iVar17;
  string *psVar18;
  int *piVar19;
  _Impl *local_2c [2];

  piVar12 = *(int **)param_1;
  if (((int *)((uint)piVar12 & 0xfffffffc) == (int *)0x0) ||
     (*(int *)((uint)piVar12 & 0xfffffffc) == 0)) {
    piVar11 = (int *)(*(uint *)this & 0xfffffffc);
    piVar19 = piVar11;
    if (piVar11 != (int *)0x0) {
      piVar15 = piVar11 + 2;
      iVar17 = *piVar11;
      if (0 < iVar17) {
        do {
          if ((_Impl *)piVar15[1] != (_Impl *)0x0) {
            _Impl_deleter::operator()((_Impl_deleter *)(piVar15 + 1),(_Impl *)piVar15[1]);
          }
          paVar4 = (allocator *)(*piVar15 + -0xc);
          if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
            piVar12 = (int *)(*piVar15 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar7 = *piVar12;
              bVar3 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar3);
            *piVar12 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy(paVar4);
            }
          }
          iVar17 = iVar17 + -1;
          piVar15 = piVar15 + 3;
        } while (iVar17 != 0);
        piVar12 = *(int **)param_1;
        piVar19 = (int *)(*(uint *)this & 0xfffffffc);
      }
      *piVar11 = 0;
    }
    *(uint *)this = (uint)piVar12 & 3 | (uint)piVar19;
  }
  else {
    iVar17 = *piVar12;
    piVar19 = (int *)(*(uint *)this & 0xfffffffc);
    if ((piVar19 == (int *)0x0) || (piVar19[1] < iVar17)) {
      psVar13 = (string *)(piVar12 + 2);
      psVar8 = psVar13 + iVar17 * 0xc;
      local_2c[0] = operator_new(iVar17 * 0xc + 8);
      *(int *)((int)local_2c[0] + 4) = iVar17;
      *(int *)local_2c[0] = 0;
      if (psVar13 != psVar8) {
        psVar14 = (string *)((int)local_2c[0] + 8);
        do {
          std::string::string(psVar14,psVar13);
          _List((_List *)(psVar14 + 4),(_List *)(psVar13 + 4));
          psVar18 = psVar13 + 8;
          psVar13 = psVar13 + 0xc;
          *(undefined4 *)(psVar14 + 8) = *(undefined4 *)psVar18;
          psVar14 = psVar14 + 0xc;
        } while (psVar8 != psVar13);
      }
      p_Var5 = *(_Impl **)this;
      *(int *)local_2c[0] = iVar17;
      *(_Impl **)this = local_2c[0];
      local_2c[0] = (_Impl *)0x0;
      if ((p_Var5 != (_Impl *)0x0) &&
         (_Impl_deleter::operator()((_Impl_deleter *)this,p_Var5), local_2c[0] != (_Impl *)0x0)) {
        _Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
      }
    }
    else {
      ppVar16 = (path *)(piVar12 + 2);
      psVar13 = (string *)(piVar19 + 2);
      iVar10 = *piVar19;
      iVar7 = iVar10;
      if (iVar17 <= iVar10) {
        iVar7 = iVar17;
      }
      if (0 < iVar7) {
        psVar8 = psVar13;
        do {
          psVar14 = psVar8 + 0xc;
          std::string::reserve
                    (psVar8,*(uint *)(*(int *)(psVar8 + ((int)piVar12 - (int)piVar19)) + -0xc));
          psVar8 = psVar14;
        } while (psVar13 + iVar7 * 0xc != psVar14);
      }
      if (iVar10 < iVar17) {
        psVar14 = (string *)(ppVar16 + iVar10 * 0xc);
        psVar8 = psVar14 + (iVar17 - iVar10) * 0xc;
        if (psVar14 != psVar8) {
          psVar18 = psVar13 + iVar10 * 0xc;
          do {
            std::string::string(psVar18,psVar14);
            _List((_List *)(psVar18 + 4),(_List *)(psVar14 + 4));
            psVar2 = psVar14 + 8;
            psVar14 = psVar14 + 0xc;
            *(undefined4 *)(psVar18 + 8) = *(undefined4 *)psVar2;
            psVar18 = psVar18 + 0xc;
          } while (psVar8 != psVar14);
        }
        *piVar19 = iVar17;
      }
      else if (iVar17 < iVar10) {
        iVar6 = *piVar19;
        iVar10 = iVar6 * 0xc;
        piVar12 = piVar19 + iVar17 * 3 + 2;
        if (piVar12 != piVar19 + iVar6 * 3 + 2) {
          do {
            if ((_Impl *)piVar12[1] != (_Impl *)0x0) {
              _Impl_deleter::operator()((_Impl_deleter *)(piVar12 + 1),(_Impl *)piVar12[1]);
            }
            paVar4 = (allocator *)(*piVar12 + -0xc);
            if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar11 = (int *)(*piVar12 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar11);
                iVar9 = *piVar11;
                bVar3 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar3);
              *piVar11 = iVar9 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar9 < 1) {
                std::string::_Rep::_M_destroy(paVar4);
              }
            }
            piVar12 = piVar12 + 3;
          } while (piVar19 + iVar6 * 3 + 2 != piVar12);
          iVar6 = *piVar19;
        }
        *piVar19 = (iVar10 + iVar17 * -0xc >> 2) * 0x55555555 + iVar6;
      }
      iVar17 = (iVar7 * 0xc >> 2) * -0x55555555;
      if (0 < iVar7 * 0xc) {
        do {
          path::operator=((path *)psVar13,ppVar16);
          ppVar1 = ppVar16 + 8;
          iVar17 = iVar17 + -1;
          ppVar16 = ppVar16 + 0xc;
          *(undefined4 *)(psVar13 + 8) = *(undefined4 *)ppVar1;
          psVar13 = (string *)(psVar13 + 0xc);
        } while (iVar17 != 0);
      }
      *(uint *)this = *(uint *)this & 0xfffffffc;
    }
  }
  return this;
}

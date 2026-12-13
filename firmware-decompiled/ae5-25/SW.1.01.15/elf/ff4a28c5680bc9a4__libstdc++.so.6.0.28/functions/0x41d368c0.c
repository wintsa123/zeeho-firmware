// 功能：_List：预留存储容量。
// 名称：reserve
// 地址：0x41d368c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d369e0) */
/* std::filesystem::path::_List::reserve(int, bool) */

void __thiscall std::filesystem::path::_List::reserve(_List *this,int param_1,bool param_2)

{
  bool bVar1;
  allocator *paVar2;
  _Impl *p_Var3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  path *ppVar9;
  path *this_00;
  path *ppVar10;
  uint in_fpscr;
  double dVar11;
  _Impl *local_2c [2];

  piVar8 = (int *)(*(uint *)this & 0xfffffffc);
  if (piVar8 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = piVar8[1];
  }
  if (iVar7 < param_1) {
    if (!param_2) {
      dVar11 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
      iVar7 = (int)(longlong)(dVar11 * 1.5);
      if (param_1 < iVar7) {
        param_1 = iVar7;
      }
    }
    local_2c[0] = operator_new(param_1 * 0xc + 8);
    *(int *)((int)local_2c[0] + 4) = param_1;
    *(int *)local_2c[0] = 0;
    if ((piVar8 != (int *)0x0) && (iVar7 = *piVar8, iVar7 != 0)) {
      this_00 = (path *)(piVar8 + 2);
      piVar8 = (int *)((int)local_2c[0] + 8);
      ppVar10 = this_00 + iVar7 * 0xc;
      if (this_00 != ppVar10) {
        do {
          iVar4 = *(int *)(this_00 + 4);
          *piVar8 = *(int *)this_00;
          *(undefined4 *)this_00 = 0x41d6af20;
          *(undefined4 *)(this_00 + 4) = 0;
          piVar8[1] = iVar4;
          DataMemoryBarrier(0x1b);
          puVar5 = *(undefined1 **)this_00;
          paVar2 = (allocator *)(puVar5 + -0xc);
          if ((int)std::string::_Rep::_S_empty_rep_storage._8_4_ < 1) {
            if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(puVar5 + -4) = 0;
              *(undefined4 *)(puVar5 + -0xc) = 0;
              *puVar5 = 0;
            }
          }
          else {
            if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(puVar5 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar6);
                iVar4 = *piVar6;
                bVar1 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar1);
              *piVar6 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                std::string::_Rep::_M_destroy(paVar2);
              }
            }
            *(undefined4 *)this_00 = 0x41d6af20;
          }
          ppVar9 = this_00 + 0xc;
          _M_split_cmpts(this_00);
          piVar8[2] = *(int *)(this_00 + 8);
          this_00 = ppVar9;
          piVar8 = piVar8 + 3;
        } while (ppVar10 != ppVar9);
      }
      *(int *)local_2c[0] = iVar7;
    }
    p_Var3 = *(_Impl **)this;
    *(_Impl **)this = local_2c[0];
    if (p_Var3 != (_Impl *)0x0) {
      local_2c[0] = p_Var3;
      _Impl_deleter::operator()((_Impl_deleter *)local_2c,p_Var3);
    }
  }
  return;
}

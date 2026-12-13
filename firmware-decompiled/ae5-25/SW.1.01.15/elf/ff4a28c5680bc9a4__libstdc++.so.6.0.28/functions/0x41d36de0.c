// 功能：path：移除 filename。
// 名称：remove_filename
// 地址：0x41d36de0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d36f90) */
/* WARNING: Removing unreachable block (ram,0x41d36f40) */
/* std::filesystem::path::remove_filename() */

path * __thiscall std::filesystem::path::remove_filename(path *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_1c [4];

  uVar7 = *(uint *)(this + 4) & 3;
  if (uVar7 == 0) {
    piVar3 = (int *)(*(uint *)(this + 4) & 0xfffffffc);
    if ((((piVar3 != (int *)0x0) && (*piVar3 != 0)) &&
        (puVar4 = (uint *)(piVar3 + *piVar3 * 3), (*puVar4 & 3) == 3)) &&
       (*(int *)(puVar4[-1] - 0xc) != 0)) {
      uVar7 = puVar4[1];
      if (*(uint *)(*(int *)this + -0xc) < uVar7) {
                    /* WARNING: Subroutine does not return */
        __throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                   uVar7);
      }
      std::string::_M_mutate((string *)this,uVar7,*(uint *)(*(int *)this + -0xc) - uVar7,0);
      if ((puVar4[-3] & 3) - 1 < 2) {
        piVar3 = *(int **)(this + 4);
        iVar8 = *piVar3;
        if ((_Impl *)piVar3[iVar8 * 3] != (_Impl *)0x0) {
          _List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(piVar3 + iVar8 * 3),(_Impl *)piVar3[iVar8 * 3]);
        }
        paVar2 = (allocator *)(piVar3[iVar8 * 3 + -1] + -0xc);
        if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(piVar3[iVar8 * 3 + -1] + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar6);
            iVar8 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 < 1) {
            std::string::_Rep::_M_destroy(paVar2);
          }
        }
        uVar7 = *(uint *)(this + 4);
        *piVar3 = *piVar3 + -1;
        piVar3 = (int *)(uVar7 & 0xfffffffc);
        if ((piVar3 != (int *)0x0) && (*piVar3 == 1)) {
          *(uint *)(this + 4) = (uint)piVar3 | *(uint *)(uVar7 + 0xc) & 3;
          _List::clear((_List *)(this + 4));
        }
      }
      else {
        DataMemoryBarrier(0x1b);
        if (*(int *)(puVar4[-1] - 4) < 1) {
          puVar5 = (undefined1 *)puVar4[-1];
          if (puVar5 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
            *(undefined4 *)(puVar5 + -4) = 0;
            *(undefined4 *)(puVar5 + -0xc) = 0;
            *puVar5 = 0;
          }
        }
        else {
          if ((undefined1 *)(puVar4[-1] - 0xc) != std::string::_Rep::_S_empty_rep_storage) {
            FUN_41d35280((undefined1 *)(puVar4[-1] - 0xc),auStack_1c);
          }
          puVar4[-1] = 0x41d6af20;
        }
        _M_split_cmpts((path *)(puVar4 + -1));
      }
    }
  }
  else if (uVar7 == 3) {
    DataMemoryBarrier(0x1b);
    puVar5 = *(undefined1 **)this;
    if (*(int *)(*(int *)this + -4) < 1) {
      if (puVar5 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(puVar5 + -4) = 0;
        *(undefined4 *)(puVar5 + -0xc) = 0;
        *puVar5 = 0;
      }
    }
    else {
      if ((allocator *)(puVar5 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar3 = (int *)(puVar5 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar8 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(puVar5 + -0xc));
        }
      }
      *(undefined4 *)this = 0x41d6af20;
    }
    _M_split_cmpts(this);
    return this;
  }
  return this;
}

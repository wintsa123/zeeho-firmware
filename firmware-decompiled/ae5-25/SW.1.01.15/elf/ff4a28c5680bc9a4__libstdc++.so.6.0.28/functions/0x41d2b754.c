// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x41d2b754
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2bad2) */
/* WARNING: Removing unreachable block (ram,0x41d2ba16) */
/* WARNING: Removing unreachable block (ram,0x41d2ba22) */
/* WARNING: Removing unreachable block (ram,0x41d2b8fe) */
/* WARNING: Removing unreachable block (ram,0x41d2b938) */
/* WARNING: Removing unreachable block (ram,0x41d2ba0a) */
/* WARNING: Removing unreachable block (ram,0x41d2b9fe) */
/* WARNING: Removing unreachable block (ram,0x41d2bade) */
/* std::deque<std::filesystem::_Dir, std::allocator<std::filesystem::_Dir> >::~deque() */

deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> * __thiscall
std::deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>>::~deque
          (deque<std::filesystem::_Dir,std::allocator<std::filesystem::_Dir>> *this)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  allocator *paVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;

  puVar2 = *(undefined4 **)(this + 8);
  puVar7 = *(undefined4 **)(this + 0x10);
  puVar8 = *(undefined4 **)(this + 0x14);
  puVar3 = *(undefined4 **)(this + 0x18);
  puVar6 = *(undefined4 **)(this + 0x1c);
  puVar9 = *(undefined4 **)(this + 0x24);
  puVar11 = puVar8 + 1;
  if (puVar11 < puVar9) {
    do {
      puVar13 = puVar11 + 1;
      puVar11 = (undefined4 *)*puVar11;
      puVar14 = puVar11 + 0x7e;
      do {
        if ((_Impl *)puVar11[4] != (_Impl *)0x0) {
          filesystem::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(puVar11 + 4),(_Impl *)puVar11[4]);
        }
        paVar4 = (allocator *)(puVar11[3] + -0xc);
        if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)(puVar11[3] + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar12 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
        if ((_Impl *)puVar11[2] != (_Impl *)0x0) {
          filesystem::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(puVar11 + 2),(_Impl *)puVar11[2]);
        }
        paVar4 = (allocator *)(puVar11[1] + -0xc);
        if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)(puVar11[1] + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar12 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
        if ((DIR *)*puVar11 != (DIR *)0x0) {
          closedir((DIR *)*puVar11);
        }
        puVar11 = puVar11 + 6;
      } while (puVar14 != puVar11);
      puVar11 = puVar13;
    } while (puVar13 < puVar9);
  }
  if (puVar9 == puVar8) {
    for (; puVar3 != puVar2; puVar2 = puVar2 + 6) {
      if ((_Impl *)puVar2[4] != (_Impl *)0x0) {
        filesystem::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(puVar2 + 4),(_Impl *)puVar2[4]);
      }
      paVar4 = (allocator *)(puVar2[3] + -0xc);
      if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(puVar2[3] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      if ((_Impl *)puVar2[2] != (_Impl *)0x0) {
        filesystem::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(puVar2 + 2),(_Impl *)puVar2[2]);
      }
      paVar4 = (allocator *)(puVar2[1] + -0xc);
      if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(puVar2[1] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      if ((DIR *)*puVar2 != (DIR *)0x0) {
        closedir((DIR *)*puVar2);
      }
    }
  }
  else {
    for (; puVar7 != puVar2; puVar2 = puVar2 + 6) {
      if ((_Impl *)puVar2[4] != (_Impl *)0x0) {
        filesystem::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(puVar2 + 4),(_Impl *)puVar2[4]);
      }
      paVar4 = (allocator *)(puVar2[3] + -0xc);
      if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(puVar2[3] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      if ((_Impl *)puVar2[2] != (_Impl *)0x0) {
        filesystem::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(puVar2 + 2),(_Impl *)puVar2[2]);
      }
      paVar4 = (allocator *)(puVar2[1] + -0xc);
      if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(puVar2[1] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      if ((DIR *)*puVar2 != (DIR *)0x0) {
        closedir((DIR *)*puVar2);
      }
    }
    for (; puVar3 != puVar6; puVar6 = puVar6 + 6) {
      if ((_Impl *)puVar6[4] != (_Impl *)0x0) {
        filesystem::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(puVar6 + 4),(_Impl *)puVar6[4]);
      }
      paVar4 = (allocator *)(puVar6[3] + -0xc);
      if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(puVar6[3] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      if ((_Impl *)puVar6[2] != (_Impl *)0x0) {
        filesystem::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)(puVar6 + 2),(_Impl *)puVar6[2]);
      }
      paVar4 = (allocator *)(puVar6[1] + -0xc);
      if (paVar4 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar10 = (int *)(puVar6[1] + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar10);
          iVar12 = *piVar10;
          bVar1 = (bool)hasExclusiveAccess(piVar10);
        } while (!bVar1);
        *piVar10 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      if ((DIR *)*puVar6 != (DIR *)0x0) {
        closedir((DIR *)*puVar6);
      }
    }
  }
  pvVar5 = *(void **)this;
  if (pvVar5 != (void *)0x0) {
    iVar12 = *(int *)(this + 0x24);
    puVar2 = *(undefined4 **)(this + 0x14);
    if (*(undefined4 **)(this + 0x14) < (undefined4 *)(iVar12 + 4)) {
      do {
        puVar6 = puVar2 + 1;
        operator_delete((void *)*puVar2);
        puVar2 = puVar6;
      } while (puVar6 < (undefined4 *)(iVar12 + 4));
      pvVar5 = *(void **)this;
    }
    operator_delete(pvVar5);
  }
  return this;
}

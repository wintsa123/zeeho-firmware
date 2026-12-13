// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x41d1a478
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,std::allocator<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  void *pvVar11;

  iVar2 = *(int *)(this + 0x14);
  iVar5 = *(int *)(this + 0x1c);
  piVar7 = *(int **)(this + 0x20);
  iVar3 = *(int *)(this + 0x24);
  iVar4 = *(int *)(this + 0x28);
  piVar8 = *(int **)(this + 0x30);
  piVar1 = piVar7;
  while (piVar1 = piVar1 + 1, piVar1 < piVar8) {
    iVar6 = *piVar1;
    pvVar11 = (void *)(iVar6 + 0xc);
    do {
      if (*(_Impl **)((int)pvVar11 + 0x2c) != (_Impl *)0x0) {
        filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)((int)pvVar11 + 0x2c),*(_Impl **)((int)pvVar11 + 0x2c));
      }
      if (*(void **)((int)pvVar11 + 0x14) != (void *)((int)pvVar11 + 0x1c)) {
        operator_delete(*(void **)((int)pvVar11 + 0x14));
      }
      if (*(_Impl **)((int)pvVar11 + 0x10) != (_Impl *)0x0) {
        filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                  ((_Impl_deleter *)((int)pvVar11 + 0x10),*(_Impl **)((int)pvVar11 + 0x10));
      }
      if (*(void **)((int)pvVar11 + -8) != pvVar11) {
        operator_delete(*(void **)((int)pvVar11 + -8));
      }
      if (*(DIR **)((int)pvVar11 + -0xc) != (DIR *)0x0) {
        closedir(*(DIR **)((int)pvVar11 + -0xc));
      }
      pvVar11 = (void *)((int)pvVar11 + 0x40);
    } while (pvVar11 != (void *)(iVar6 + 0x20c));
  }
  if (piVar8 == piVar7) {
    if (iVar3 != iVar2) {
      pvVar11 = (void *)(iVar2 + 0xc);
      do {
        if (*(_Impl **)((int)pvVar11 + 0x2c) != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(iVar2 + 0x38),*(_Impl **)((int)pvVar11 + 0x2c));
        }
        if (*(void **)((int)pvVar11 + 0x14) != (void *)(iVar2 + 0x28)) {
          operator_delete(*(void **)((int)pvVar11 + 0x14));
        }
        if (*(_Impl **)((int)pvVar11 + 0x10) != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(iVar2 + 0x1c),*(_Impl **)((int)pvVar11 + 0x10));
        }
        if (*(void **)((int)pvVar11 + -8) != pvVar11) {
          operator_delete(*(void **)((int)pvVar11 + -8));
        }
        if (*(DIR **)((int)pvVar11 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar11 + -0xc));
        }
        iVar2 = iVar2 + 0x40;
        pvVar11 = (void *)((int)pvVar11 + 0x40);
      } while (iVar3 != iVar2);
      pvVar11 = *(void **)(this + 0xc);
      goto joined_r0x41d1a642;
    }
  }
  else {
    if (iVar5 != iVar2) {
      pvVar11 = (void *)(iVar2 + 0xc);
      do {
        if (*(_Impl **)((int)pvVar11 + 0x2c) != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(iVar2 + 0x38),*(_Impl **)((int)pvVar11 + 0x2c));
        }
        if (*(void **)((int)pvVar11 + 0x14) != (void *)(iVar2 + 0x28)) {
          operator_delete(*(void **)((int)pvVar11 + 0x14));
        }
        if (*(_Impl **)((int)pvVar11 + 0x10) != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(iVar2 + 0x1c),*(_Impl **)((int)pvVar11 + 0x10));
        }
        if (*(void **)((int)pvVar11 + -8) != pvVar11) {
          operator_delete(*(void **)((int)pvVar11 + -8));
        }
        if (*(DIR **)((int)pvVar11 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar11 + -0xc));
        }
        iVar2 = iVar2 + 0x40;
        pvVar11 = (void *)((int)pvVar11 + 0x40);
      } while (iVar5 != iVar2);
    }
    if (iVar3 != iVar4) {
      pvVar11 = (void *)(iVar4 + 0xc);
      do {
        if (*(_Impl **)((int)pvVar11 + 0x2c) != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(iVar4 + 0x38),*(_Impl **)((int)pvVar11 + 0x2c));
        }
        if (*(void **)((int)pvVar11 + 0x14) != (void *)(iVar4 + 0x28)) {
          operator_delete(*(void **)((int)pvVar11 + 0x14));
        }
        if (*(_Impl **)((int)pvVar11 + 0x10) != (_Impl *)0x0) {
          filesystem::__cxx11::path::_List::_Impl_deleter::operator()
                    ((_Impl_deleter *)(iVar4 + 0x1c),*(_Impl **)((int)pvVar11 + 0x10));
        }
        if (pvVar11 != *(void **)((int)pvVar11 + -8)) {
          operator_delete(*(void **)((int)pvVar11 + -8));
        }
        if (*(DIR **)((int)pvVar11 + -0xc) != (DIR *)0x0) {
          closedir(*(DIR **)((int)pvVar11 + -0xc));
        }
        iVar4 = iVar4 + 0x40;
        pvVar11 = (void *)((int)pvVar11 + 0x40);
      } while (iVar3 != iVar4);
    }
  }
  pvVar11 = *(void **)(this + 0xc);
joined_r0x41d1a642:
  if (pvVar11 == (void *)0x0) {
    return;
  }
  iVar2 = *(int *)(this + 0x30);
  puVar9 = *(undefined4 **)(this + 0x20);
  if (*(undefined4 **)(this + 0x20) < (undefined4 *)(iVar2 + 4)) {
    do {
      puVar10 = puVar9 + 1;
      operator_delete((void *)*puVar9);
      puVar9 = puVar10;
    } while (puVar10 < (undefined4 *)(iVar2 + 4));
    pvVar11 = *(void **)(this + 0xc);
  }
  operator_delete(pvVar11);
  return;
}

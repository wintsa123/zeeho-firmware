// 功能：filesystem：读取 symlink。
// 名称：read_symlink
// 地址：0x41d2e780
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2e98a) */
/* WARNING: Removing unreachable block (ram,0x41d2e996) */
/* WARNING: Removing unreachable block (ram,0x41d2e924) */
/* std::filesystem::read_symlink(std::filesystem::path const&, std::error_code&) */

filesystem * __thiscall
std::filesystem::read_symlink(filesystem *this,path *param_1,error_code *param_2)

{
  bool bVar1;
  _Impl *p_Var2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  _Impl *p_Var8;
  char *__path;
  allocator aaStack_90 [4];
  char *local_8c;
  undefined1 *local_88;
  _Impl *local_84;
  stat sStack_80;

  *(undefined4 *)this = 0x41d6af20;
  path::_List::_List((_List *)(this + 4));
  iVar3 = __lxstat(3,*(char **)param_1,&sStack_80);
  if (iVar3 == 0) {
    if (sStack_80.st_size == 0) {
      uVar6 = 0x80;
    }
    else {
      uVar6 = sStack_80.st_size + 1;
    }
    std::string::string((string *)&local_8c,uVar6,'\0',(allocator *)&local_88);
LAB_41d2e800:
    __path = *(char **)param_1;
    if (-1 < *(int *)(local_8c + -4)) {
      std::string::_M_leak_hard((string *)&local_8c);
    }
    uVar6 = readlink(__path,local_8c,*(size_t *)(local_8c + -0xc));
    if (uVar6 == 0xffffffff) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      uVar5 = _V2::generic_category();
      *(int *)param_2 = iVar3;
      *(undefined4 *)(param_2 + 4) = uVar5;
    }
    else {
      uVar7 = *(uint *)(local_8c + -0xc);
      if (uVar7 == uVar6) {
        if (uVar7 < 0x1001) goto code_r0x41d2e7f6;
        uVar5 = _V2::generic_category();
        *(undefined4 *)param_2 = 0x24;
        *(undefined4 *)(param_2 + 4) = uVar5;
      }
      else {
        std::string::resize((uint)&local_8c,(char)uVar6);
        std::string::string((string *)&local_88,local_8c,*(uint *)(local_8c + -0xc),aaStack_90);
        path::_List::_List((_List *)&local_84);
        path::_M_split_cmpts((path *)&local_88);
        std::string::swap((string *)this,(string *)&local_88);
        p_Var2 = local_84;
        p_Var8 = *(_Impl **)(this + 4);
        local_84 = (_Impl *)0x0;
        *(_Impl **)(this + 4) = p_Var2;
        if (p_Var8 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 4),p_Var8);
        }
        DataMemoryBarrier(0x1b);
        if (*(int *)(local_88 + -4) < 1) {
          if (local_88 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
            *(undefined4 *)(local_88 + -4) = 0;
            *(undefined4 *)(local_88 + -0xc) = 0;
            *local_88 = 0;
          }
        }
        else {
          if ((allocator *)(local_88 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
             ) {
            piVar4 = (int *)(local_88 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              iVar3 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_88 + -0xc));
            }
          }
          local_88 = std::string::_Rep::_S_empty_rep_storage + 0xc;
        }
        path::_M_split_cmpts((path *)&local_88);
        if (local_84 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_84,local_84);
        }
        if ((allocator *)(local_88 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar4 = (int *)(local_88 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar3 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_88 + -0xc));
          }
        }
        uVar5 = _V2::system_category();
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)(param_2 + 4) = uVar5;
      }
    }
    if ((allocator *)(local_8c + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar4 = (int *)(local_8c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8c + -0xc));
      }
    }
  }
  else {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    uVar5 = _V2::generic_category();
    *(int *)param_2 = iVar3;
    *(undefined4 *)(param_2 + 4) = uVar5;
  }
  return this;
code_r0x41d2e7f6:
  std::string::resize((uint)&local_8c,(char)(uVar7 << 1));
  goto LAB_41d2e800;
}

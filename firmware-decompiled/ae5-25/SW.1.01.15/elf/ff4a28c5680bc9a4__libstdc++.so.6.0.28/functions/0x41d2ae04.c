// 功能：实现 advance：处理相关业务逻辑；调用 block、std::filesystem::_Dir::advance、_V2::system_category、__errno_location、readdir，操作全局量 LAB_41d2ae24、DAT_41d41d20，根据条件分支处理，包含循环遍历。
// 名称：advance
// 地址：0x41d2ae04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2b15c) */
/* WARNING: Removing unreachable block (ram,0x41d2b0fe) */
/* WARNING: Removing unreachable block (ram,0x41d2b144) */
/* WARNING: Removing unreachable block (ram,0x41d2b10a) */
/* WARNING: Removing unreachable block (ram,0x41d2b150) */
/* std::filesystem::_Dir::advance(bool, std::error_code&) */

undefined4 __thiscall std::filesystem::_Dir::advance(_Dir *this,bool param_1,error_code *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  DIR *__dirp;
  dirent *pdVar5;
  _Impl *p_Var6;
  int iVar7;
  undefined1 uVar8;
  _Impl *p_Var9;
  int iVar10;
  char *__s;
  int local_44;
  _Impl *local_40;
  size_t local_3c;
  char *local_38;
  undefined1 *local_34;
  _Impl *local_30;
  _Impl *local_2c;

  uVar3 = _V2::system_category();
  piVar4 = __errno_location();
LAB_41d2ae24:
  do {
    *(undefined4 *)param_2 = 0;
    iVar7 = *piVar4;
    __dirp = *(DIR **)this;
    *(undefined4 *)(param_2 + 4) = uVar3;
    *piVar4 = 0;
    pdVar5 = readdir(__dirp);
    iVar10 = *piVar4;
    *piVar4 = iVar7;
    if (pdVar5 == (dirent *)0x0) {
      if (iVar10 != 0) {
        if (iVar10 != 0xd) {
          param_1 = false;
        }
        if (param_1 == false) {
          uVar3 = _V2::generic_category();
          *(int *)param_2 = iVar10;
          *(undefined4 *)(param_2 + 4) = uVar3;
          return 0;
        }
      }
      p_Var9 = *(_Impl **)param_2;
      if (p_Var9 == (_Impl *)0x0) {
        local_34 = std::string::_Rep::_S_empty_rep_storage + 0xc;
        local_2c = p_Var9;
        path::_List::_List((_List *)&local_30);
        local_2c = (_Impl *)((uint)local_2c & 0xffffff00);
        std::string::swap((string *)(this + 0xc),(string *)&local_34);
        p_Var6 = *(_Impl **)(this + 0x10);
        *(_Impl **)(this + 0x10) = local_30;
        local_30 = p_Var9;
        if (p_Var6 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x10),p_Var6);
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
          if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage
             ) {
            piVar4 = (int *)(local_34 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              iVar7 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
            }
          }
          local_34 = std::string::_Rep::_S_empty_rep_storage + 0xc;
        }
        path::_M_split_cmpts((path *)&local_34);
        this[0x14] = local_2c._0_1_;
        if (local_30 != (_Impl *)0x0) {
          path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
        }
        if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar4 = (int *)(local_34 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar2 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar2);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
          }
        }
      }
      return 0;
    }
    __s = pdVar5->d_name;
    if (pdVar5->d_name[0] == '.') {
      if (pdVar5->d_name[1] == '\0') goto LAB_41d2ae24;
      cVar1 = pdVar5->d_name[0];
    }
    else {
      cVar1 = pdVar5->d_name[0];
    }
    if (((cVar1 != '.') || (pdVar5->d_name[1] != '.')) || (pdVar5->d_name[2] != '\0')) {
      std::string::string((string *)&local_44,(string *)(this + 4));
      path::_List::_List((_List *)&local_40,(_List *)(this + 8));
      local_3c = strlen(__s);
      local_38 = __s;
      path::_M_append((string *)&local_44,local_3c,__s);
      if (pdVar5->d_type - 1 < 0xc) {
        uVar8 = (&DAT_41d41d20)[pdVar5->d_type];
      }
      else {
        uVar8 = 0;
      }
      std::string::string((string *)&local_34,(string *)&local_44);
      path::_List::_List((_List *)&local_30,(_List *)&local_40);
      local_2c = (_Impl *)CONCAT31(local_2c._1_3_,uVar8);
      std::string::swap((string *)(this + 0xc),(string *)&local_34);
      p_Var9 = local_30;
      p_Var6 = *(_Impl **)(this + 0x10);
      local_30 = (_Impl *)0x0;
      *(_Impl **)(this + 0x10) = p_Var9;
      if (p_Var6 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x10),p_Var6);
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
        if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar4 = (int *)(local_34 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar7 = *piVar4;
            bVar2 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar2);
          *piVar4 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
          }
        }
        local_34 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      }
      path::_M_split_cmpts((path *)&local_34);
      this[0x14] = local_2c._0_1_;
      if (local_30 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_30,local_30);
      }
      if ((allocator *)(local_34 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar4 = (int *)(local_34 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar7 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_34 + -0xc));
        }
      }
      if (local_40 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_40,local_40);
      }
      if ((allocator *)(local_44 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar4 = (int *)(local_44 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar7 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_44 + -0xc));
        }
      }
      return 1;
    }
  } while( true );
}

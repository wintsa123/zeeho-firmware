// 功能：实现 proximate：处理相关业务逻辑；调用 block、std::filesystem::proximate、path::_List::_List、weakly_canonical、path::lexically_proximate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：proximate
// 地址：0x41d34cd0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d34e4c) */
/* WARNING: Removing unreachable block (ram,0x41d34e9e) */
/* WARNING: Removing unreachable block (ram,0x41d34e92) */
/* WARNING: Removing unreachable block (ram,0x41d34e58) */
/* std::filesystem::proximate(std::filesystem::path const&, std::filesystem::path const&,
   std::error_code&) */

filesystem * __thiscall
std::filesystem::proximate(filesystem *this,path *param_1,path *param_2,error_code *param_3)

{
  bool bVar1;
  _Impl *p_Var2;
  _Impl *p_Var3;
  int iVar4;
  int *piVar5;
  int local_40;
  _Impl *local_3c;
  int local_38;
  _Impl *local_34;
  undefined1 *local_30;
  _Impl *local_2c [2];

  *(undefined4 *)this = 0x41d6af20;
  path::_List::_List((_List *)(this + 4));
  weakly_canonical((filesystem *)&local_40,param_1,param_3);
  if (*(int *)param_3 == 0) {
    weakly_canonical((filesystem *)&local_38,param_2,param_3);
    if (*(int *)param_3 == 0) {
      path::lexically_proximate((path *)&local_30,(path *)&local_40);
      std::string::swap((string *)this,(string *)&local_30);
      p_Var2 = local_2c[0];
      p_Var3 = *(_Impl **)(this + 4);
      local_2c[0] = (_Impl *)0x0;
      *(_Impl **)(this + 4) = p_Var2;
      if (p_Var3 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 4),p_Var3);
      }
      DataMemoryBarrier(0x1b);
      if (*(int *)(local_30 + -4) < 1) {
        if (local_30 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
          *(undefined4 *)(local_30 + -4) = 0;
          *(undefined4 *)(local_30 + -0xc) = 0;
          *local_30 = 0;
        }
      }
      else {
        if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage)
        {
          piVar5 = (int *)(local_30 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
          }
        }
        local_30 = std::string::_Rep::_S_empty_rep_storage + 0xc;
      }
      path::_M_split_cmpts((path *)&local_30);
      if (local_2c[0] != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)local_2c,local_2c[0]);
      }
      if ((allocator *)(local_30 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar5 = (int *)(local_30 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar4 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
        }
      }
    }
    if (local_34 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_34,local_34);
    }
    if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar5 = (int *)(local_38 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
      }
    }
  }
  if (local_3c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,local_3c);
  }
  if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar5 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
    }
  }
  return this;
}

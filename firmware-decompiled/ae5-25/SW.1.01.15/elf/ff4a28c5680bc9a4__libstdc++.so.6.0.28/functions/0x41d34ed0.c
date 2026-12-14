// 功能：实现 relative：处理相关业务逻辑；调用 block、std::filesystem::relative、weakly_canonical、path::_List::_List、std::string::swap，操作全局量 LAB_41d35004，根据条件分支处理，包含循环遍历。
// 名称：relative
// 地址：0x41d34ed0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d351ba) */
/* WARNING: Removing unreachable block (ram,0x41d351a2) */
/* WARNING: Removing unreachable block (ram,0x41d351ae) */
/* WARNING: Removing unreachable block (ram,0x41d3518a) */
/* WARNING: Removing unreachable block (ram,0x41d35196) */
/* WARNING: Removing unreachable block (ram,0x41d35090) */
/* std::filesystem::relative(std::filesystem::path const&, std::filesystem::path const&,
   std::error_code&) */

filesystem * __thiscall
std::filesystem::relative(filesystem *this,path *param_1,path *param_2,error_code *param_3)

{
  bool bVar1;
  _Impl *p_Var2;
  allocator *paVar3;
  _Impl *p_Var4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int local_40;
  _Impl *local_3c;
  undefined1 *local_38;
  _Impl *local_34;
  undefined1 *local_30;
  _Impl *local_2c [2];

  weakly_canonical(this,param_1,param_3);
  local_40 = 0x41d6af20;
  path::_List::_List((_List *)&local_3c);
  if (*(int *)param_3 == 0) {
    weakly_canonical((filesystem *)&local_38,param_2,param_3);
    std::string::swap((string *)&local_40,(string *)&local_38);
    p_Var4 = local_34;
    p_Var2 = local_3c;
    local_34 = (_Impl *)0x0;
    local_3c = p_Var4;
    if (p_Var2 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,p_Var2);
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(local_38 + -4) < 1) {
      if (local_38 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
        *(undefined4 *)(local_38 + -4) = 0;
        *(undefined4 *)(local_38 + -0xc) = 0;
        *local_38 = 0;
      }
    }
    else {
      if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
        piVar7 = (int *)(local_38 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar5 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
        }
      }
      local_38 = std::string::_Rep::_S_empty_rep_storage + 0xc;
    }
    path::_M_split_cmpts((path *)&local_38);
    if (local_34 != (_Impl *)0x0) {
      path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_34,local_34);
    }
    if ((allocator *)(local_38 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_38 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_38 + -0xc));
      }
    }
    if (*(int *)param_3 == 0) {
      path::lexically_relative((path *)&local_30);
      std::string::swap((string *)this,(string *)&local_30);
      p_Var2 = local_2c[0];
      p_Var4 = *(_Impl **)(this + 4);
      local_2c[0] = (_Impl *)0x0;
      *(_Impl **)(this + 4) = p_Var2;
      if (p_Var4 != (_Impl *)0x0) {
        path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 4),p_Var4);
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
          piVar7 = (int *)(local_30 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar7);
            iVar5 = *piVar7;
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 < 1) {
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
        piVar7 = (int *)(local_30 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar5 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_30 + -0xc));
        }
      }
      if (*(int *)param_3 == 0) goto LAB_41d35004;
    }
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)this + -4) < 1) {
    puVar6 = *(undefined1 **)this;
    if (puVar6 != std::string::_Rep::_S_empty_rep_storage + 0xc) {
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 *)(puVar6 + -0xc) = 0;
      *puVar6 = 0;
    }
  }
  else {
    paVar3 = (allocator *)(*(int *)this + -0xc);
    if (paVar3 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(*(int *)this + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        std::string::_Rep::_M_destroy(paVar3);
      }
    }
    *(undefined4 *)this = 0x41d6af20;
  }
  path::_M_split_cmpts((path *)this);
LAB_41d35004:
  if (local_3c != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)&local_3c,local_3c);
  }
  if ((allocator *)(local_40 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar7 = (int *)(local_40 + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar5 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_40 + -0xc));
    }
  }
  return this;
}

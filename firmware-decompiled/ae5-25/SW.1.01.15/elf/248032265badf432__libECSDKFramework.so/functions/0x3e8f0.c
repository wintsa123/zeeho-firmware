// 功能：AEvent：设置 Variant。
// 名称：setVariant
// 地址：0x3e8f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ea8e) */
/* WARNING: Removing unreachable block (ram,0x0003ea40) */
/* WARNING: Removing unreachable block (ram,0x0003ea1c) */
/* WARNING: Removing unreachable block (ram,0x0003eae8) */
/* WARNING: Removing unreachable block (ram,0x0003eae0) */
/* AEvent::setVariant(std::__cxx11::string const&, ECVariant const&) */

void __thiscall AEvent::setVariant(AEvent *this,string *param_1,ECVariant *param_2)

{
  bool bVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint __n;
  undefined1 *__src;
  uint local_6c;
  pair_conflict apStack_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  uint *local_4c;
  uint local_48;
  uint local_44 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;

  piVar4 = *(int **)param_2;
  local_5c = 0;
  local_58 = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = 2;
  piVar2 = local_54;
  if (piVar4 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar4 + 0xc))(piVar4);
    piVar4 = local_54;
    if (local_54 != (int *)0x0) {
      iVar5 = *local_54;
      local_54 = piVar2;
      (**(code **)(iVar5 + 4))(piVar4);
      piVar2 = local_54;
    }
  }
  local_54 = piVar2;
  __n = *(uint *)(param_1 + 4);
  __src = *(undefined1 **)param_1;
  local_4c = local_44;
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_6c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_44[0] = CONCAT31(local_44[0]._1_3_,*__src);
      goto LAB_0003e95a;
    }
    if (__n == 0) goto LAB_0003e95a;
  }
  else {
    local_4c = (uint *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_6c);
    local_44[0] = local_6c;
  }
  memcpy(local_4c,__src,__n);
LAB_0003e95a:
  *(undefined1 *)((int)local_4c + local_6c) = 0;
  local_2c = local_58;
  local_34 = local_60;
  uStack_30 = local_5c;
  if (local_58 != (int *)0x0) {
    piVar2 = local_58 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_28 = (int *)0x0;
  local_48 = local_6c;
  if (local_54 != (int *)0x0) {
    local_28 = (int *)(**(code **)(*local_54 + 0xc))();
  }
  local_24 = local_50;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,AEvent::Item>>(apStack_68);
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))();
  }
  piVar2 = local_2c;
  if (local_2c != (int *)0x0) {
    piVar4 = local_2c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (*(code **)(*local_2c + 8) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_2c + 8))(local_2c);
      }
      piVar4 = piVar2 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        pcVar3 = *(code **)(*piVar2 + 0xc);
        if (pcVar3 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        else {
          (*pcVar3)(piVar2);
        }
      }
    }
  }
  if (local_4c != local_44) {
    operator_delete(local_4c);
  }
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
  }
  piVar2 = local_58;
  if (local_58 != (int *)0x0) {
    piVar4 = local_58 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      if (*(code **)(*local_58 + 8) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_58 + 8))(local_58);
      }
      piVar4 = piVar2 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar5 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        pcVar3 = *(code **)(*piVar2 + 0xc);
        if (pcVar3 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar2 + 4))(piVar2);
        }
        else {
          (*pcVar3)(piVar2);
        }
      }
    }
  }
  return;
}

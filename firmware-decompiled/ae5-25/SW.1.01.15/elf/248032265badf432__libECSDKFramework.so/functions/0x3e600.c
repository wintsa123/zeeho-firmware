// 功能：AEvent：设置 ABuffer。
// 名称：setABuffer
// 地址：0x3e600
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003e7d6) */
/* WARNING: Removing unreachable block (ram,0x0003e788) */
/* WARNING: Removing unreachable block (ram,0x0003e75c) */
/* WARNING: Removing unreachable block (ram,0x0003e644) */
/* WARNING: Removing unreachable block (ram,0x0003e64a) */
/* WARNING: Removing unreachable block (ram,0x0003e650) */
/* WARNING: Removing unreachable block (ram,0x0003e82c) */
/* WARNING: Removing unreachable block (ram,0x0003e898) */
/* WARNING: Removing unreachable block (ram,0x0003e838) */
/* WARNING: Removing unreachable block (ram,0x0003e840) */
/* WARNING: Removing unreachable block (ram,0x0003e846) */
/* WARNING: Removing unreachable block (ram,0x0003e858) */
/* WARNING: Removing unreachable block (ram,0x0003e8a2) */
/* WARNING: Removing unreachable block (ram,0x0003e866) */
/* WARNING: Removing unreachable block (ram,0x0003e764) */
/* WARNING: Removing unreachable block (ram,0x0003e878) */
/* WARNING: Removing unreachable block (ram,0x0003e870) */
/* AEvent::setABuffer(std::__cxx11::string const&, std::shared_ptr<ABuffer> const&) */

void __thiscall AEvent::setABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  bool bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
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

  piVar5 = *(int **)(param_2 + 4);
  local_5c = *(undefined4 *)param_2;
  local_58 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
    local_58 = piVar5;
  }
  local_50 = 1;
  local_54 = (int *)0x0;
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
      goto LAB_0003e69a;
    }
    if (__n == 0) goto LAB_0003e69a;
  }
  else {
    local_4c = (uint *)std::__cxx11::string::_M_create((uint *)&local_4c,(uint)&local_6c);
    local_44[0] = local_6c;
  }
  memcpy(local_4c,__src,__n);
LAB_0003e69a:
  *(undefined1 *)((int)local_4c + local_6c) = 0;
  local_2c = local_58;
  local_34 = local_60;
  uStack_30 = local_5c;
  if (local_58 != (int *)0x0) {
    piVar5 = local_58 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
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
  piVar5 = local_2c;
  if (local_2c != (int *)0x0) {
    piVar3 = local_2c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      if (*(code **)(*local_2c + 8) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_2c + 8))(local_2c);
      }
      piVar3 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        pcVar2 = *(code **)(*piVar5 + 0xc);
        if (pcVar2 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        else {
          (*pcVar2)(piVar5);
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
  piVar5 = local_58;
  if (local_58 != (int *)0x0) {
    piVar3 = local_58 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      if (*(code **)(*local_58 + 8) !=
          std::_Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*local_58 + 8))(local_58);
      }
      piVar3 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        pcVar2 = *(code **)(*piVar5 + 0xc);
        if (pcVar2 == std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        else {
          (*pcVar2)(piVar5);
        }
      }
    }
  }
  return;
}

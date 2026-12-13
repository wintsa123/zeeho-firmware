// 功能：AEvent：设置 ABuffer。
// 名称：setABuffer
// 地址：0x1881e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00188370) */
/* WARNING: Removing unreachable block (ram,0x0018837c) */
/* WARNING: Removing unreachable block (ram,0x00188282) */
/* WARNING: Removing unreachable block (ram,0x0018822c) */
/* WARNING: Removing unreachable block (ram,0x00188232) */
/* WARNING: Removing unreachable block (ram,0x00188238) */
/* WARNING: Removing unreachable block (ram,0x0018824a) */
/* WARNING: Removing unreachable block (ram,0x0018825c) */
/* WARNING: Removing unreachable block (ram,0x00188262) */
/* WARNING: Removing unreachable block (ram,0x00188274) */
/* WARNING: Removing unreachable block (ram,0x001882b8) */
/* WARNING: Removing unreachable block (ram,0x0018838c) */
/* WARNING: Removing unreachable block (ram,0x00188398) */
/* CarbitECSDK::AEvent::setABuffer(std::__cxx11::string const&,
   std::shared_ptr<CarbitECSDK::ABuffer> const&) */

void __thiscall CarbitECSDK::AEvent::setABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  pair apStack_a0 [8];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  int *local_8c;
  undefined1 *local_88;
  int local_84;
  undefined1 local_80 [16];
  undefined4 local_70;
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [16];
  undefined4 local_28;

  piVar4 = *(int **)(param_2 + 4);
  local_90 = *(undefined4 *)param_2;
  local_8c = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
    local_8c = piVar4;
  }
  local_70 = 3;
  local_80[0] = 0;
  local_84 = 0;
  local_88 = local_80;
  local_68[0] = auStack_60;
  FUN_00187860(local_68,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  local_44 = local_8c;
  local_50 = local_98;
  uStack_4c = uStack_94;
  local_48 = local_90;
  if (local_8c != (int *)0x0) {
    piVar4 = local_8c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
  }
  local_40[0] = auStack_38;
  FUN_00187860(local_40,local_88,local_88 + local_84);
  local_28 = local_70;
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>>(apStack_a0);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  piVar4 = local_44;
  if (local_44 != (int *)0x0) {
    piVar3 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar4 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  if (local_68[0] != auStack_60) {
    operator_delete(local_68[0]);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  piVar4 = local_8c;
  if (local_8c != (int *)0x0) {
    piVar3 = local_8c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*local_8c + 8))(local_8c);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar4 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  return;
}

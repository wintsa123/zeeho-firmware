// 功能：析构 EventManager 对象。
// 名称：~EventManager
// 地址：0x12a7d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012a956) */
/* WARNING: Removing unreachable block (ram,0x0012a962) */
/* WARNING: Removing unreachable block (ram,0x0012a86a) */
/* WARNING: Removing unreachable block (ram,0x0012a876) */
/* WARNING: Removing unreachable block (ram,0x0012a8e8) */
/* WARNING: Removing unreachable block (ram,0x0012a8f4) */
/* WARNING: Removing unreachable block (ram,0x0012aa5a) */
/* WARNING: Removing unreachable block (ram,0x0012aa66) */
/* CarbitECSDK::EventManager::~EventManager() */

EventManager * __thiscall CarbitECSDK::EventManager::~EventManager(EventManager *this)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;

  stop(this);
  std::
  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  ::clear((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *)(this + 0xcc));
  if (*(EventManager **)(this + 0xcc) != this + 0xe4) {
    operator_delete(*(EventManager **)(this + 0xcc));
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x48));
  piVar3 = *(int **)(this + 0x18);
  piVar7 = *(int **)(this + 0x28);
  iVar14 = *(int *)(this + 0xc);
  iVar4 = *(int *)(this + 0x14);
  iVar15 = *(int *)(this + 0x20);
  iVar5 = *(int *)(this + 0x1c);
  piVar10 = piVar3;
joined_r0x0012a826:
  piVar10 = piVar10 + 1;
  if (piVar10 < piVar7) {
    iVar9 = *piVar10;
    iVar16 = iVar9 + 0x200;
    do {
      while (piVar13 = *(int **)(iVar9 + 4), piVar13 == (int *)0x0) {
LAB_0012a856:
        iVar9 = iVar9 + 8;
        if (iVar16 == iVar9) goto joined_r0x0012a826;
      }
      piVar8 = piVar13 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_0012a856;
      (**(code **)(*piVar13 + 8))(piVar13);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar13 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_0012a856;
      iVar9 = iVar9 + 8;
      (**(code **)(*piVar13 + 0xc))(piVar13);
    } while (iVar16 != iVar9);
    goto joined_r0x0012a826;
  }
  if (piVar3 != piVar7) {
joined_r0x0012a8ae:
    if (iVar14 != iVar4) {
      do {
        piVar10 = *(int **)(iVar14 + 4);
        if (piVar10 != (int *)0x0) {
          piVar3 = piVar10 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar10 + 8))(piVar10);
            DataMemoryBarrier(0x1b);
            piVar3 = piVar10 + 2;
            do {
              ExclusiveAccess(piVar3);
              iVar9 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) goto code_r0x0012a906;
          }
        }
        iVar14 = iVar14 + 8;
        if (iVar4 == iVar14) break;
      } while( true );
    }
    goto joined_r0x0012a91a;
  }
  for (; iVar14 != iVar5; iVar14 = iVar14 + 8) {
    piVar10 = *(int **)(iVar14 + 4);
    if (piVar10 != (int *)0x0) {
      piVar3 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar15 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar10 + 8))(piVar10);
        DataMemoryBarrier(0x1b);
        piVar3 = piVar10 + 2;
        do {
          ExclusiveAccess(piVar3);
          iVar15 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar10 + 0xc))(piVar10);
        }
      }
    }
  }
LAB_0012a984:
  pvVar2 = *(void **)(this + 4);
  if (pvVar2 != (void *)0x0) {
    iVar14 = *(int *)(this + 0x28);
    puVar11 = *(undefined4 **)(this + 0x18);
    if (*(undefined4 **)(this + 0x18) < (undefined4 *)(iVar14 + 4)) {
      do {
        puVar12 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar12;
      } while (puVar12 < (undefined4 *)(iVar14 + 4));
      pvVar2 = *(void **)(this + 4);
    }
    operator_delete(pvVar2);
  }
  return this;
code_r0x0012a906:
  iVar14 = iVar14 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x0012a8ae;
joined_r0x0012a91a:
  if (iVar5 != iVar15) {
    do {
      piVar10 = *(int **)(iVar15 + 4);
      if (piVar10 != (int *)0x0) {
        piVar3 = piVar10 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar14 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          (**(code **)(*piVar10 + 8))(piVar10);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar10 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar14 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 == 1) goto code_r0x0012a974;
        }
      }
      iVar15 = iVar15 + 8;
      if (iVar5 == iVar15) break;
    } while( true );
  }
  goto LAB_0012a984;
code_r0x0012a974:
  iVar15 = iVar15 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x0012a91a;
}

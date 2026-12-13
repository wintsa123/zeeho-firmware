// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x140e98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00140fe8) */
/* WARNING: Removing unreachable block (ram,0x001410b2) */
/* WARNING: Removing unreachable block (ram,0x001410ba) */
/* WARNING: Removing unreachable block (ram,0x00140fe0) */
/* std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,
   std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult> > > const&) */

vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
* __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
::operator=(vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
            *this,vector *param_1)

{
  bool bVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var14;

  if (param_1 == (vector *)this) {
    return this;
  }
  puVar6 = *(undefined4 **)param_1;
  puVar13 = *(undefined4 **)(param_1 + 4);
  puVar10 = *(undefined4 **)this;
  uVar8 = (int)puVar13 - (int)puVar6;
  uVar12 = (int)uVar8 >> 3;
  if ((uint)(*(int *)(this + 8) - (int)puVar10 >> 3) < uVar12) {
    puVar10 = (undefined4 *)0x0;
    if (uVar12 != 0) {
      if (0x1fffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_alloc();
      }
      puVar10 = operator_new(uVar8);
    }
    if (puVar6 != puVar13) {
      puVar6 = puVar6 + 2;
      puVar11 = puVar10;
      do {
        if (puVar11 != (undefined4 *)0x0) {
          iVar5 = puVar6[-1];
          *puVar11 = puVar6[-2];
          puVar11[1] = iVar5;
          if (iVar5 != 0) {
            piVar4 = (int *)(iVar5 + 4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = *piVar4 + 1;
            DataMemoryBarrier(0x1b);
          }
        }
        puVar6 = puVar6 + 2;
        puVar11 = puVar11 + 2;
      } while (puVar13 + 2 != puVar6);
    }
    pvVar7 = *(void **)this;
    pvVar9 = *(void **)(this + 4);
    if (pvVar7 != pvVar9) {
      do {
        if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((int)pvVar7 + 4) !=
            (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                    (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)((int)pvVar7 + 4));
        }
        pvVar7 = (void *)((int)pvVar7 + 8);
      } while (pvVar9 != pvVar7);
      pvVar9 = *(void **)this;
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    iVar5 = uVar8 + (int)puVar10;
    *(undefined4 **)this = puVar10;
    *(int *)(this + 8) = iVar5;
  }
  else {
    puVar11 = *(undefined4 **)(this + 4);
    iVar5 = (int)puVar11 - (int)puVar10;
    uVar3 = iVar5 >> 3;
    if (uVar3 < uVar12) {
      if (0 < iVar5) {
        do {
          p_Var14 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar6[1];
          p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
          *puVar10 = *puVar6;
          if (p_Var14 != p_Var2) {
            if (p_Var14 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              p_Var2 = p_Var14 + 4;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(p_Var2);
                bVar1 = (bool)hasExclusiveAccess(p_Var2);
              } while (!bVar1);
              *(int *)p_Var2 = *(int *)p_Var2 + 1;
              DataMemoryBarrier(0x1b);
              p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
            }
            if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
            }
            puVar10[1] = p_Var14;
          }
          uVar3 = uVar3 - 1;
          puVar6 = puVar6 + 2;
          puVar10 = puVar10 + 2;
        } while (uVar3 != 0);
        puVar10 = *(undefined4 **)this;
        puVar11 = *(undefined4 **)(this + 4);
        puVar6 = *(undefined4 **)param_1;
        puVar13 = *(undefined4 **)(param_1 + 4);
        iVar5 = (int)puVar11 - (int)puVar10;
      }
      if ((undefined4 *)(iVar5 + (int)puVar6) == puVar13) {
        iVar5 = uVar8 + (int)puVar10;
        goto LAB_00140f56;
      }
      puVar10 = (undefined4 *)(iVar5 + (int)puVar6) + 2;
      do {
        if (puVar11 != (undefined4 *)0x0) {
          iVar5 = puVar10[-1];
          *puVar11 = puVar10[-2];
          puVar11[1] = iVar5;
          if (iVar5 != 0) {
            piVar4 = (int *)(iVar5 + 4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = *piVar4 + 1;
            DataMemoryBarrier(0x1b);
          }
        }
        puVar10 = puVar10 + 2;
        puVar11 = puVar11 + 2;
      } while (puVar13 + 2 != puVar10);
    }
    else {
      puVar13 = puVar10;
      if (0 < (int)uVar8) {
        do {
          puVar13 = puVar10 + 2;
          p_Var14 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar6[1];
          p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
          *puVar10 = *puVar6;
          if (p_Var14 != p_Var2) {
            if (p_Var14 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              p_Var2 = p_Var14 + 4;
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(p_Var2);
                bVar1 = (bool)hasExclusiveAccess(p_Var2);
              } while (!bVar1);
              *(int *)p_Var2 = *(int *)p_Var2 + 1;
              DataMemoryBarrier(0x1b);
              p_Var2 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar10[1];
            }
            if (p_Var2 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var2);
            }
            puVar10[1] = p_Var14;
          }
          uVar12 = uVar12 - 1;
          puVar6 = puVar6 + 2;
          puVar10 = puVar13;
        } while (uVar12 != 0);
        puVar11 = *(undefined4 **)(this + 4);
      }
      for (; puVar13 != puVar11; puVar13 = puVar13 + 2) {
        if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar13[1] !=
            (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                    ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)puVar13[1]);
        }
      }
    }
    iVar5 = uVar8 + *(int *)this;
  }
LAB_00140f56:
  *(int *)(this + 4) = iVar5;
  return this;
}

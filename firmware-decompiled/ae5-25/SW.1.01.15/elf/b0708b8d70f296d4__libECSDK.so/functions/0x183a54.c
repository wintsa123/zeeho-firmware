// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
// 地址：0x183a54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183aac) */
/* WARNING: Removing unreachable block (ram,0x00183b76) */
/* WARNING: Removing unreachable block (ram,0x00183b82) */
/* void std::vector<std::shared_ptr<CarbitECSDK::ECTimer>,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> >
   >::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>
   const&>(__gnu_cxx::__normal_iterator<std::shared_ptr<CarbitECSDK::ECTimer>*,
   std::vector<std::shared_ptr<CarbitECSDK::ECTimer>,
   std::allocator<std::shared_ptr<CarbitECSDK::ECTimer> > > >, std::shared_ptr<CarbitECSDK::ECTimer>
   const&) */

void __thiscall
std::
vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
::_M_realloc_insert<std::shared_ptr<CarbitECSDK::ECTimer>const&>
          (vector<std::shared_ptr<CarbitECSDK::ECTimer>,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
           *this,void *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  uint uVar13;
  void *pvVar14;
  undefined4 *puVar15;
  void *pvVar16;
  int local_2c;

  iVar10 = (int)param_2 - *(int *)this;
  uVar7 = *(int *)(this + 4) - *(int *)this >> 3;
  if (uVar7 == 0) {
    uVar13 = 1;
LAB_00183b3e:
    uVar13 = uVar13 << 3;
LAB_00183a7e:
    puVar2 = operator_new(uVar13);
    puVar15 = puVar2 + 2;
    local_2c = (int)puVar2 + uVar13;
  }
  else {
    uVar13 = uVar7 * 2;
    if ((uVar13 < uVar7) || (0x1fffffff < uVar13)) {
      uVar13 = 0xfffffff8;
      goto LAB_00183a7e;
    }
    if (uVar13 != 0) goto LAB_00183b3e;
    puVar15 = (undefined4 *)&DAT_00000008;
    puVar2 = (undefined4 *)0x0;
    local_2c = 0;
  }
  iVar4 = (int)puVar2 + iVar10;
  if (iVar4 == 0) {
LAB_00183ab2:
    pvVar16 = *(void **)this;
    pvVar14 = *(void **)(this + 4);
    if (pvVar16 != param_2) goto LAB_00183abe;
LAB_00183c06:
    if (param_2 == pvVar14) goto LAB_00183ba6;
LAB_00183afc:
    iVar10 = (int)param_2 + 8;
    uVar7 = (int)pvVar14 - iVar10;
    puVar3 = puVar15;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)(iVar10 + -8);
        *(undefined4 *)(iVar10 + -8) = 0;
        *puVar3 = uVar5;
        uVar5 = *(undefined4 *)(iVar10 + -4);
        *(undefined4 *)(iVar10 + -4) = 0;
        puVar3[1] = uVar5;
      }
      iVar10 = iVar10 + 8;
      puVar3 = puVar3 + 2;
    } while (iVar10 != (int)param_2 + uVar7 + 0x10);
    puVar15 = puVar15 + ((uVar7 >> 3) + 1) * 2;
    if (pvVar16 == pvVar14) goto LAB_00183ba6;
    pvVar11 = (void *)((int)pvVar16 + 8);
  }
  else {
    iVar6 = param_3[1];
    *(undefined4 *)((int)puVar2 + iVar10) = *param_3;
    *(int *)(iVar4 + 4) = iVar6;
    if (iVar6 == 0) goto LAB_00183ab2;
    piVar12 = (int *)(iVar6 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + 1;
    DataMemoryBarrier(0x1b);
    pvVar16 = *(void **)this;
    pvVar14 = *(void **)(this + 4);
    if (pvVar16 == param_2) goto LAB_00183c06;
LAB_00183abe:
    pvVar11 = (void *)((int)pvVar16 + 8);
    puVar15 = puVar2;
    pvVar8 = pvVar11;
    do {
      if (puVar15 != (undefined4 *)0x0) {
        *puVar15 = *(undefined4 *)((int)pvVar8 + -8);
        puVar15[1] = 0;
        uVar5 = *(undefined4 *)((int)pvVar8 + -4);
        *(undefined4 *)((int)pvVar8 + -4) = 0;
        puVar15[1] = uVar5;
        *(undefined4 *)((int)pvVar8 + -8) = 0;
      }
      pvVar8 = (void *)((int)pvVar8 + 8);
      puVar15 = puVar15 + 2;
    } while (pvVar8 != (void *)((int)pvVar16 + (int)param_2 + (0x10 - (int)pvVar11)));
    puVar15 = (undefined4 *)((int)param_2 + (0x10 - (int)pvVar11) + (int)puVar2);
    if (param_2 != pvVar14) goto LAB_00183afc;
  }
  while( true ) {
    pvVar8 = pvVar11;
    piVar12 = *(int **)((int)pvVar16 + 4);
    if (piVar12 != (int *)0x0) {
      piVar9 = piVar12 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar10 = *piVar9;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 == 1) {
        (**(code **)(*piVar12 + 8))(piVar12);
        DataMemoryBarrier(0x1b);
        piVar9 = piVar12 + 2;
        do {
          ExclusiveAccess(piVar9);
          iVar10 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar10 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar10 == 1) {
          (**(code **)(*piVar12 + 0xc))(piVar12);
        }
      }
    }
    if (pvVar8 == pvVar14) break;
    pvVar11 = (void *)((int)pvVar8 + 8);
    pvVar16 = pvVar8;
  }
  pvVar14 = *(void **)this;
LAB_00183ba6:
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)(this + 4) = puVar15;
  *(int *)(this + 8) = local_2c;
  return;
}

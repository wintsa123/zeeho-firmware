// 功能：实现 _M_initialize：构造异常对象并抛出异常；调用 block、operator_new、FUN_41ca6794、FUN_41ca67e0、pthread_mutex_lock，操作全局量 PTR____concurrence_unlock_error_41d632f0，根据条件分支处理，包含循环遍历。
// 名称：_M_initialize
// 地址：0x41ca71b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ca72e8) */
/* WARNING: Removing unreachable block (ram,0x41ca72ee) */
/* WARNING: Removing unreachable block (ram,0x41ca72f6) */
/* WARNING: Removing unreachable block (ram,0x41ca7316) */
/* WARNING: Removing unreachable block (ram,0x41ca72f4) */
/* __gnu_cxx::__pool<true>::_M_initialize(void (*)(void*)) */

void __gnu_cxx::__pool<true>::_M_initialize(_func_void_void_ptr *param_1)

{
  uint uVar1;
  short *psVar2;
  short *psVar3;
  void *pvVar4;
  int *piVar5;
  pthread_mutex_t *__mutex;
  undefined4 *puVar6;
  short sVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;

  if (param_1[0x18] == (_func_void_void_ptr)0x0) {
    uVar1 = *(uint *)(param_1 + 4);
    uVar8 = *(uint *)(param_1 + 8);
    if (uVar8 < uVar1) {
      iVar10 = *(int *)(param_1 + 0x28);
      do {
        iVar10 = iVar10 + 1;
        uVar8 = uVar8 << 1;
      } while (uVar8 < uVar1);
      *(int *)(param_1 + 0x28) = iVar10;
    }
    psVar2 = operator_new((uVar1 + 1) * 2);
    uVar8 = 0;
    uVar1 = (uint)*(ushort *)(param_1 + 8);
    sVar7 = 0;
    uVar13 = *(uint *)(param_1 + 4);
    *(short **)(param_1 + 0x1c) = psVar2;
    while( true ) {
      psVar3 = psVar2 + 1;
      *psVar2 = sVar7;
      uVar8 = uVar8 + 1 & 0xffff;
      if (uVar13 < uVar8) break;
      psVar2 = psVar3;
      if (uVar1 < uVar8) {
        sVar7 = sVar7 + 1;
        uVar1 = (uVar1 & 0x7fff) << 1;
      }
    }
    pvVar4 = operator_new(*(int *)(param_1 + 0x28) * 0x14);
    *(void **)(param_1 + 0x24) = pvVar4;
    piVar5 = (int *)FUN_41ca6794();
    __mutex = (pthread_mutex_t *)FUN_41ca67e0();
    iVar10 = pthread_mutex_lock(__mutex);
    if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
      __throw_concurrence_lock_error();
    }
    if ((piVar5[1] == 0) || ((uint)piVar5[2] < *(uint *)(param_1 + 0x10))) {
      puVar6 = operator_new(*(uint *)(param_1 + 0x10) << 3);
      uVar1 = *(uint *)(param_1 + 0x10);
      *(undefined4 **)(param_1 + 0x2c) = puVar6;
      if (uVar1 < 2) {
        uVar1 = 1;
        puVar12 = puVar6;
      }
      else {
        uVar8 = 1;
        puVar12 = puVar6;
        do {
          puVar12[1] = uVar8;
          uVar8 = uVar8 + 1;
          *puVar12 = puVar12 + 2;
          puVar12 = puVar12 + 2;
        } while (uVar8 != uVar1);
        puVar12 = puVar6 + (uVar1 + 0x1fffffff) * 2;
      }
      pvVar4 = (void *)piVar5[1];
      puVar12[1] = uVar1;
      *puVar12 = 0;
      if (pvVar4 == (void *)0x0) {
        pthread_key_create((pthread_key_t *)(piVar5 + 3),FUN_41ca6824 + 1);
        iVar10 = *(int *)(param_1 + 0x2c);
        *piVar5 = iVar10;
      }
      else {
        piVar9 = (int *)*piVar5;
        *piVar5 = ((int)piVar9 - (int)pvVar4) + (int)puVar6;
        for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          if (*piVar9 == 0) {
            iVar10 = piVar5[2];
          }
          else {
            iVar10 = *piVar9 - (int)pvVar4 >> 3;
          }
          puVar6[(piVar9[1] + 0x1fffffff) * 2] = puVar6 + iVar10 * 2;
        }
        operator_delete(pvVar4);
        iVar10 = *(int *)(param_1 + 0x2c);
      }
      iVar14 = *(int *)(param_1 + 0x10);
      piVar5[1] = iVar10;
      piVar5[2] = iVar14;
    }
    iVar10 = pthread_mutex_unlock(__mutex);
    if (iVar10 != 0) {
      puVar6 = (undefined4 *)__cxa_allocate_exception(4);
      *puVar6 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar6,&__concurrence_unlock_error::typeinfo,
                  __concurrence_unlock_error::~__concurrence_unlock_error);
    }
    uVar8 = (*(int *)(param_1 + 0x10) + 1) * 4;
    uVar13 = (*(int *)(param_1 + 0x10) + 1) * 8;
    uVar1 = 0;
    if (*(int *)(param_1 + 0x28) != 0) {
      do {
        iVar14 = uVar1 * 0x14;
        iVar15 = *(int *)(param_1 + 0x24);
        pvVar4 = operator_new(uVar8);
        uVar1 = uVar1 + 1;
        iVar10 = iVar15 + iVar14;
        memset(pvVar4,0,uVar8);
        *(void **)(iVar15 + iVar14) = pvVar4;
        *(undefined4 *)(iVar10 + 4) = 0;
        pvVar4 = operator_new(uVar8);
        memset(pvVar4,0,uVar8);
        *(void **)(iVar10 + 8) = pvVar4;
        pvVar4 = operator_new(uVar13);
        memset(pvVar4,0,uVar13);
        *(void **)(iVar10 + 0xc) = pvVar4;
        puVar6 = operator_new(0x18);
        uVar11 = *(uint *)(param_1 + 0x28);
        *(undefined4 **)(iVar10 + 0x10) = puVar6;
        *puVar6 = 0;
        puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar6[4] = 0;
        puVar6[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      } while (uVar1 < uVar11);
    }
  }
  param_1[0x20] = (code)0x1;
  return;
}

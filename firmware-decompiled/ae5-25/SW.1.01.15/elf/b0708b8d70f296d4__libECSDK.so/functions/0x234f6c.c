// 功能：实现 __cxa_free_exception：构造异常对象并抛出异常；调用 free、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、pthread_mutex_unlock、__cxa_allocate_exception，操作全局量 DAT_00374028、DAT_0037402c，根据条件分支处理，包含循环遍历。
// 名称：__cxa_free_exception
// 地址：0x234f6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __cxa_free_exception(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *__ptr;
  int *piVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;

  __ptr = (void *)(param_1 + -0x80);
  if ((__ptr <= DAT_00374028) ||
     (pvVar7 = (void *)((int)DAT_00374028 + DAT_0037402c), pvVar7 <= __ptr)) {
    free(__ptr);
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0037400c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  piVar9 = (int *)(param_1 - 0x88);
  if (DAT_00374024 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + -0x88);
    piVar8 = (int *)((int)piVar9 + iVar1);
    if (DAT_00374024 <= piVar8) {
      if (DAT_00374024 == piVar8) {
        *(int *)(param_1 + -0x88) = *DAT_00374024 + iVar1;
        *(int *)(param_1 + -0x84) = DAT_00374024[1];
        DAT_00374024 = piVar9;
      }
      else {
        piVar4 = (int *)DAT_00374024[1];
        if ((piVar4 == (int *)0x0) || (piVar3 = DAT_00374024, piVar4 <= piVar8)) {
          piVar3 = (int *)&DAT_00374024;
          piVar5 = DAT_00374024;
        }
        else {
          while( true ) {
            piVar5 = piVar4;
            piVar4 = (int *)piVar5[1];
            piVar3 = piVar3 + 1;
            if ((piVar4 == (int *)0x0) || (piVar4 <= piVar8)) break;
            piVar3 = piVar5;
          }
        }
        if (piVar8 == piVar4) {
          iVar6 = *piVar8;
          piVar5[1] = piVar8[1];
          iVar1 = iVar1 + iVar6;
        }
        piVar8 = (int *)*piVar3;
        if (piVar9 == (int *)((int)piVar8 + *piVar8)) {
          *piVar8 = *piVar8 + iVar1;
        }
        else {
          iVar6 = piVar8[1];
          *(int *)(param_1 + -0x88) = iVar1;
          *(int *)(param_1 + -0x84) = iVar6;
          *(int **)(*piVar3 + 4) = piVar9;
        }
      }
      goto LAB_00234da6;
    }
  }
  *(int **)(param_1 + -0x84) = DAT_00374024;
  DAT_00374024 = piVar9;
LAB_00234da6:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0037400c);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar2 = &PTR____concurrence_unlock_error_00325eec;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar2,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error,0x434c,pvVar7);
  }
  return;
}

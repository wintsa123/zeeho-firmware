// 功能：内部函数：构造异常对象并抛出异常；调用 pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、pthread_mutex_unlock、__cxa_allocate_exception、__cxa_throw，操作全局量 DAT_41d691a4、DAT_41d691bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41c9b4bc
// 地址：0x41c9b4bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41c9b4bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_41d691a4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  piVar9 = (int *)(param_1 - 8);
  if (DAT_41d691bc != (int *)0x0) {
    iVar1 = *(int *)(param_1 + -8);
    piVar8 = (int *)((int)piVar9 + iVar1);
    if (DAT_41d691bc <= piVar8) {
      piVar4 = (int *)DAT_41d691bc[1];
      if (DAT_41d691bc == piVar8) {
        iVar7 = *DAT_41d691bc;
        *(int **)(param_1 + -4) = piVar4;
        *(int *)(param_1 + -8) = iVar7 + iVar1;
        DAT_41d691bc = piVar9;
      }
      else {
        puVar2 = (uint *)&DAT_41d691bc;
        piVar6 = DAT_41d691bc;
        if (piVar4 != (int *)0x0) {
          while (piVar5 = piVar4, piVar8 < piVar5) {
            puVar2 = (uint *)(piVar6 + 1);
            if ((int *)piVar5[1] == (int *)0x0) {
              piVar6 = (int *)piVar6[1];
              goto LAB_41c9b512;
            }
            piVar4 = (int *)piVar5[1];
            piVar6 = piVar5;
          }
          if (piVar8 == piVar5) {
            iVar1 = iVar1 + *piVar8;
            piVar6[1] = piVar8[1];
          }
          piVar6 = (int *)*puVar2;
        }
LAB_41c9b512:
        if (piVar9 == (int *)((int)piVar6 + *piVar6)) {
          *piVar6 = *piVar6 + iVar1;
        }
        else {
          iVar7 = piVar6[1];
          *(int *)(param_1 + -8) = iVar1;
          *(int *)(param_1 + -4) = iVar7;
          *(int **)(*puVar2 + 4) = piVar9;
        }
      }
      goto LAB_41c9b52c;
    }
  }
  *(int **)(param_1 + -4) = DAT_41d691bc;
  DAT_41d691bc = piVar9;
LAB_41c9b52c:
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_41d691a4);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error,0x154c,param_4);
  }
  return;
}

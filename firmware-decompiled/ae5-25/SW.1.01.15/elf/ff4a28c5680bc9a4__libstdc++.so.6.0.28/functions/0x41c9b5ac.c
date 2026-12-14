// 功能：内部函数：构造异常对象并抛出异常；调用 pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、pthread_mutex_unlock、__cxa_allocate_exception、__cxa_throw，操作全局量 DAT_41d691a4、DAT_41d691bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41c9b5ac
// 地址：0x41c9b5ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

uint * FUN_41c9b5ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_41d691a4);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  uVar6 = param_1 + 8;
  if (uVar6 < 8) {
    uVar6 = 8;
  }
  uVar6 = uVar6 + 7 & 0xfffffff8;
  puVar7 = (uint *)0x0;
  if (DAT_41d691bc != (uint *)0x0) {
    puVar4 = (uint *)&DAT_41d691bc;
    puVar8 = DAT_41d691bc;
    do {
      if (uVar6 <= *puVar8) {
        uVar5 = *puVar8 - uVar6;
        if (uVar5 < 8) {
          *puVar4 = puVar8[1];
        }
        else {
          uVar2 = (int)puVar8 + uVar6;
          *(uint *)(uVar2 + 4) = puVar8[1];
          *(uint *)((int)puVar8 + uVar6) = uVar5;
          puVar8 = (uint *)*puVar4;
          *puVar8 = uVar6;
          *puVar4 = uVar2;
        }
        puVar7 = puVar8 + 2;
        break;
      }
      puVar4 = puVar8 + 1;
      puVar8 = (uint *)puVar8[1];
      puVar7 = (uint *)0x0;
    } while (puVar8 != (uint *)0x0);
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_41d691a4);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error,0x154c,param_4);
  }
  return puVar7;
}

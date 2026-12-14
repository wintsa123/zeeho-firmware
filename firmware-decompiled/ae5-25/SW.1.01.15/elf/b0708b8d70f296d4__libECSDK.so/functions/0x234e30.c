// 功能：内部函数：构造异常对象并抛出异常；调用 block、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、pthread_mutex_unlock、__cxa_allocate_exception，操作全局量 DAT_0037400c、DAT_00374024，根据条件分支处理，包含循环遍历。
// 名称：FUN_00234e30
// 地址：0x234e30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00234e88) */
/* WARNING: Removing unreachable block (ram,0x00234e92) */
/* WARNING: Removing unreachable block (ram,0x00234e94) */
/* WARNING: Removing unreachable block (ram,0x00234ea2) */
/* WARNING: Removing unreachable block (ram,0x00234ec2) */

uint * FUN_00234e30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0037400c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  uVar5 = param_1 + 8;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  puVar2 = (uint *)0x0;
  if (DAT_00374024 != (uint *)0x0) {
    uVar6 = uVar5 + 7 & 0xfffffff8;
    uVar5 = *DAT_00374024;
    puVar7 = DAT_00374024;
    if (uVar5 < uVar6) {
      while (puVar2 = (uint *)puVar7[1], puVar2 != (uint *)0x0) {
        uVar5 = *puVar2;
        if (uVar6 <= uVar5) {
          puVar7 = puVar7 + 1;
          goto LAB_00234ea6;
        }
        puVar7 = puVar2;
      }
      puVar2 = (uint *)0x0;
    }
    else {
      puVar7 = (uint *)&DAT_00374024;
      puVar2 = DAT_00374024;
LAB_00234ea6:
      if (uVar5 - uVar6 < 8) {
        *puVar2 = uVar5;
        *puVar7 = puVar2[1];
      }
      else {
        uVar4 = (int)puVar2 + uVar6;
        *(uint *)(uVar4 + 4) = puVar2[1];
        *(uint *)((int)puVar2 + uVar6) = uVar5 - uVar6;
        puVar2 = (uint *)*puVar7;
        *puVar2 = uVar6;
        *puVar7 = uVar4;
      }
      puVar2 = puVar2 + 2;
    }
  }
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0037400c);
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR____concurrence_unlock_error_00325eec;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error,0x434c,param_4);
  }
  return puVar2;
}

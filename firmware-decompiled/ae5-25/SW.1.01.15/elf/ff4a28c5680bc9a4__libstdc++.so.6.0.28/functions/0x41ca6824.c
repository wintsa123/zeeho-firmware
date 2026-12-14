// 功能：内部函数：构造异常对象并抛出异常；调用 FUN_41ca6794、FUN_41ca67e0、pthread_mutex_lock、__gnu_cxx::__throw_concurrence_lock_error、pthread_mutex_unlock，操作全局量 PTR____concurrence_unlock_error_41d632f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41ca6824
// 地址：0x41ca6824
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41ca6824(int param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 *puVar3;

  piVar1 = (int *)FUN_41ca6794();
  __mutex = (pthread_mutex_t *)FUN_41ca67e0();
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __gnu_cxx::__throw_concurrence_lock_error();
  }
  iVar2 = piVar1[1];
  *(int *)(iVar2 + (param_1 + 0x1fffffff) * 8) = *piVar1;
  *piVar1 = iVar2 + (param_1 + 0x1fffffff) * 8;
  iVar2 = pthread_mutex_unlock(__mutex);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar3 = &PTR____concurrence_unlock_error_41d632f0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar3,&__gnu_cxx::__concurrence_unlock_error::typeinfo,
                __gnu_cxx::__concurrence_unlock_error::~__concurrence_unlock_error);
  }
  return;
}

// 功能：实现 CsrMutexCreate：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_init、__stack_chk_fail，根据条件分支处理。
// 名称：CsrMutexCreate
// 地址：0x293f20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMutexCreate(pthread_mutex_t *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (pthread_mutex_t *)0x0) {
    uVar3 = 2;
  }
  else {
    iVar2 = pthread_mutex_init(param_1,(pthread_mutexattr_t *)0x0);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 4;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}

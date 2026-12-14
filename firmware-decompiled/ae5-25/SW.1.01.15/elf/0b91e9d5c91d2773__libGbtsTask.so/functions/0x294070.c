// 功能：实现 CsrThreadCreate：初始化、分配或创建对象并建立所需关联；调用 pthread_attr_init、pthread_create、pthread_detach、__stack_chk_fail，根据条件分支处理。
// 名称：CsrThreadCreate
// 地址：0x294070
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrThreadCreate(__start_routine *param_1,void *param_2)

{
  undefined4 uVar1;
  int iVar2;
  pthread_t *in_stack_00000004;
  pthread_attr_t pStack_40;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (in_stack_00000004 == (pthread_t *)0x0 || param_1 == (__start_routine *)0x0) {
    uVar1 = 2;
  }
  else {
    iVar2 = pthread_attr_init(&pStack_40);
    if (iVar2 == 0) {
      iVar2 = pthread_create(in_stack_00000004,&pStack_40,param_1,param_2);
      uVar1 = 6;
      if (iVar2 == 0) {
        pthread_detach(*in_stack_00000004);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffff;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}

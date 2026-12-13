// 功能：功能未能确认；可见创建线程的操作。
// 名称：gcoOS_CreateThread
// 地址：0x3609c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoOS_CreateThread(undefined4 param_1,__start_routine *param_2,void *param_3,pthread_t *param_4)

{
  int iVar1;
  undefined4 uVar2;
  pthread_t local_c;

  iVar1 = pthread_create(&local_c,(pthread_attr_t *)0x0,param_2,param_3);
  if (iVar1 == 0) {
    *param_4 = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}

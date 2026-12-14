// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001c430、pthread_create，操作全局量 DAT_00099400，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c5ac
// 地址：0x1c5ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0001c5ac(undefined4 *param_1,__start_routine *param_2,void *param_3,undefined4 param_4)

{
  code *pcVar1;
  pthread_t *__newthread;
  int iVar2;
  void *pvVar3;

  *param_1 = 0;
  __newthread = (pthread_t *)FUN_0001c430(0x14,0,param_3,0,param_4);
  if (__newthread == (pthread_t *)0x0) {
    return 7;
  }
  __newthread[4] = (pthread_t)param_3;
  *__newthread = 0;
  __newthread[1] = *(pthread_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __newthread[2] = *(pthread_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __newthread[3] = *(pthread_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pcVar1 = DAT_00099400;
  __newthread[3] = (pthread_t)param_2;
  if (((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(200), iVar2 != 0)) ||
     (iVar2 = pthread_create(__newthread,(pthread_attr_t *)0x0,param_2,param_3), iVar2 != 0)) {
    __newthread[1] = 1;
    pvVar3 = (*param_2)(param_3);
    __newthread[2] = (pthread_t)pvVar3;
  }
  *param_1 = __newthread;
  return 0;
}

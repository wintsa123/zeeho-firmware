// 功能：实现 msbc_queue_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、ap_is_log_enable、get_log_level、__android_log_print、pthread_mutex_unlock，使用字符串 "queue init eueue is full"，并访问全局量 DAT_00489268，根据条件分支处理。
// 名称：msbc_queue_init
// 地址：0x2f00a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_queue_init(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00489268);
  piVar2 = &DAT_004892c0;
  do {
    if (*piVar2 == 0) {
      (&DAT_004892c0)[iVar3] = param_1;
      goto LAB_002f00e0;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 != 10);
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
    iVar3 = -1;
  }
  else {
    iVar3 = -1;
    __android_log_print(6,&DAT_002fd634,"queue init eueue is full");
  }
LAB_002f00e0:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00489268);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}

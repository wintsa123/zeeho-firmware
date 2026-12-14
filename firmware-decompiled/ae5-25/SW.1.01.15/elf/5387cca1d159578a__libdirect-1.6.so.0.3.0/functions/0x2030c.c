// 功能：实现 direct_thread_init：初始化、分配或创建对象并建立所需关联；调用 pthread_once、__errno_location、errno2result、pthread_attr_init、pthread_attr_setinheritsched，使用字符串 "Direct/Thread: Could not set scheduling polic…"，并访问全局量 DAT_000366e4，按多分支选择处理路径。
// 名称：direct_thread_init
// 地址：0x2030c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_thread_init(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  sched_param sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  sched_param local_58;
  int local_54;
  size_t local_50;
  pthread_attr_t pStack_4c;

  iVar1 = pthread_once((pthread_once_t *)&DAT_000366e4,(__init_routine *)&LAB_0002020c_1);
  if (iVar1 != 0) {
    piVar6 = __errno_location();
    errno2result(*piVar6);
  }
  pthread_attr_init(&pStack_4c);
  pthread_attr_setinheritsched(&pStack_4c,1);
  local_54 = direct_config[0x2b];
  if ((local_54 != 1) && (local_54 != 2)) {
    local_54 = 0;
  }
  iVar1 = pthread_attr_setschedpolicy(&pStack_4c,local_54);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    piVar6 = __errno_location();
    iVar1 = *piVar6;
    uVar3 = direct_thread_policy_name(local_54);
    direct_messages_perror(iVar1,"Direct/Thread: Could not set scheduling policy to %s!\n",uVar3);
  }
  pthread_attr_getschedpolicy(&pStack_4c,&local_54);
  switch(*(int *)((int)param_1 + 8)) {
  case -0x14:
  case -0xf:
  case -0xc:
  case -10:
  case -5:
    sVar7.__sched_priority = (direct_config[0x2d] * *(int *)((int)param_1 + 8)) / 100;
    iVar1 = sched_get_priority_min(local_54);
    if (sVar7.__sched_priority < iVar1) goto LAB_0002042c;
LAB_0002039e:
    iVar1 = sched_get_priority_max(local_54);
    if (sVar7.__sched_priority <= iVar1) goto LAB_000203a8;
    break;
  default:
    sVar7.__sched_priority = direct_config[0x2a];
    iVar1 = sched_get_priority_min(local_54);
    if (iVar1 <= sVar7.__sched_priority) goto LAB_0002039e;
LAB_0002042c:
    sVar7.__sched_priority = sched_get_priority_min(local_54);
    iVar1 = sched_get_priority_max(local_54);
    if (sVar7.__sched_priority <= iVar1) goto LAB_000203a8;
  }
  sVar7.__sched_priority = sched_get_priority_max(local_54);
LAB_000203a8:
  local_58.__sched_priority = sVar7.__sched_priority;
  iVar1 = pthread_attr_setschedparam(&pStack_4c,&local_58);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    piVar6 = __errno_location();
    direct_messages_perror
              (*piVar6,"Direct/Thread: Could not set scheduling priority to %d!\n",
               sVar7.__sched_priority);
  }
  if (((0 < direct_config[0x2c]) &&
      (iVar1 = pthread_attr_setstacksize(&pStack_4c,direct_config[0x2c]), piVar6 = direct_config,
      iVar1 != 0)) && (-1 < *direct_config << 0x1c)) {
    piVar2 = __errno_location();
    direct_messages_perror(*piVar2,"Direct/Thread: Could not set stack size to %d!\n",piVar6[0x2c]);
  }
  pthread_attr_getstacksize(&pStack_4c,&local_50);
  iVar1 = pthread_create((pthread_t *)((int)param_1 + 0x14),&pStack_4c,
                         (__start_routine *)&LAB_0002021c_1,param_1);
  if (iVar1 != 0) {
    piVar6 = __errno_location();
    uVar3 = errno2result(*piVar6);
    return uVar3;
  }
  if (-1 < *direct_config << 0x1e) {
    uVar9 = *(undefined4 *)((int)param_1 + 4);
    uVar8 = *(undefined4 *)((int)param_1 + 0x18);
    uVar3 = direct_thread_type_name(*(undefined4 *)((int)param_1 + 8));
    uVar4 = direct_thread_policy_name(local_54);
    uVar5 = direct_thread_scheduler_name(direct_config[0x2b]);
    direct_messages_info
              ("Direct/Thread: Started \'%s\' (%d) [%s %s/%s %d/%d] <%zu>...\n",uVar9,uVar8,uVar3,
               uVar4,uVar5,local_58.__sched_priority,sVar7.__sched_priority,local_50);
  }
  pthread_attr_destroy(&pStack_4c);
  pthread_getschedparam(*(pthread_t *)((int)param_1 + 0x14),&local_54,&local_58);
  return 0;
}

// 功能：功能未能确认；可见对 pthread_attr_setdetachstate、pthread_attr_setstacksize 的调用。
// 名称：Start
// 地址：0x432f0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::Start(unsigned int&) */

bool webrtc::ThreadPosix::Start(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *in_r1;
  pthread_attr_t *__attr;
  sched_param local_1c [2];

  if (param_1[1] == 0) {
LAB_00043346:
    return false;
  }
  __attr = (pthread_attr_t *)(param_1 + 0x17);
  iVar1 = pthread_attr_setdetachstate(__attr,1);
  iVar2 = pthread_attr_setstacksize(__attr,0x100000);
  (**(code **)(*(int *)param_1[5] + 0xc))();
  iVar3 = pthread_create(param_1 + 0x20,__attr,(__start_routine *)&LAB_00043500_1,param_1);
  if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
    return false;
  }
  iVar1 = (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5],10000);
  if (iVar1 != 1) {
    param_1[1] = 0;
    return false;
  }
  *in_r1 = param_1[0x20];
  iVar1 = sched_get_priority_min(2);
  iVar2 = sched_get_priority_max(2);
  if (iVar1 == 0x16) {
    return false;
  }
  if (iVar2 == 0x16) {
    return false;
  }
  switch(param_1[4]) {
  case 1:
    local_1c[0].__sched_priority = iVar1 + 1;
    break;
  case 2:
    local_1c[0].__sched_priority = (iVar1 + iVar2) / 2;
    break;
  case 3:
    local_1c[0].__sched_priority = iVar2 + -3;
    break;
  case 4:
    local_1c[0].__sched_priority = iVar2 + -2;
    break;
  case 5:
    local_1c[0].__sched_priority = iVar2 + -1;
    break;
  default:
    goto LAB_00043346;
  }
  iVar1 = pthread_setschedparam(param_1[0x20],2,local_1c);
  return iVar1 != 0x16;
}

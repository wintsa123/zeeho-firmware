// 功能：功能未能确认；可见对 _sched_setscheduler 的调用。
// 名称：sched_set_stop_task
// 地址：0xc043404c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_set_stop_task(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_1c [2];

  iVar1 = DAT_c0809cc4;
  auStack_1c[0] = 99;
  if (param_2 != 0) {
    _sched_setscheduler(param_2,1,auStack_1c,0);
    *(undefined ***)(param_2 + 0x28) = &PTR_PTR_c06d0530;
  }
  DAT_c0809cc4 = param_2;
  if (iVar1 != 0) {
    *(undefined ***)(iVar1 + 0x28) = &PTR_DAT_c06d04a0;
  }
  return;
}

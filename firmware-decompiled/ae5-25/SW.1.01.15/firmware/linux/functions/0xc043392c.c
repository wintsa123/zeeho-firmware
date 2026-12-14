// 功能：加锁设置调度策略：持 task sighand 锁调用 __sched_setscheduler，task 为空时操作当前任务，返回错误码。
// 名称：_sched_setscheduler
// 地址：0xc043392c
// 组件：Linux
// 反编译器：Ghidra 12.2

void _sched_setscheduler(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;

  mmioset(auStack_48,0,0x30);
  uStack_34 = *param_3;
  iStack_38 = *(int *)(param_1 + 0x1c) + -0x78;
  uStack_44 = param_2;
  if ((param_2 != 0xffffffff) && ((int)(param_2 << 1) < 0)) {
    uStack_44 = param_2 & 0xbfffffff;
    uStack_40 = 1;
    uStack_3c = 0;
  }
  __sched_setscheduler(param_1,auStack_48,param_4,1);
  return;
}

// 功能：安排 linkwatch 工作：根据紧急标志决定延迟时间，使用 queue_delayed_work_on/mod_delayed_work_on 把事件工作排到系统工作队列。
// 名称：linkwatch_schedule_work
// 地址：0xc063681c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void linkwatch_schedule_work(int param_1)

{
  uint uVar1;
  int iVar2;

  if ((int)(_DAT_c084c304 << 0x1f) < 0) {
    return;
  }
  if (param_1 == 0) {
    uVar1 = _DAT_c084c308 + 30000;
    if (uVar1 < 0x65) goto LAB_c0636850;
  }
  else {
    disableIRQinterrupts();
    uVar1 = _DAT_c084c304 | 1;
    iVar2 = _DAT_c084c304 << 0x1f;
    _DAT_c084c304 = uVar1;
    if (iVar2 < 0) {
      return;
    }
  }
  uVar1 = 0;
LAB_c0636850:
  if ((_DAT_c084c304 & 1) == 0) {
    queue_delayed_work_on(1,0,&DAT_c082efcc,uVar1);
    return;
  }
  mod_delayed_work_on(1,0,&DAT_c082efcc,0);
  return;
}

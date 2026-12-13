// 功能：功能未能确认；可见对 do_sched_setscheduler 的调用。
// 名称：sys_sched_setscheduler
// 地址：0xc04349e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_sched_setscheduler(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    return 0xffffffea;
  }
  uVar1 = do_sched_setscheduler();
  return uVar1;
}

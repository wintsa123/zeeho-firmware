// 功能：执行定时器回调并检测 preempt_count 泄漏，泄漏时打印警告
// 名称：call_timer_fn.constprop.0
// 地址：0xc044466c
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_timer_fn_constprop_0(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(((uint)&iStack_20 & 0xffffe000) + 4);
  (*param_1)(param_2);
  if (iVar1 != *(int *)(((uint)&iStack_20 & 0xffffe000) + 4)) {
    if (DAT_c0834720 == '\0') {
      uStack_1c = *(undefined4 *)(((uint)&iStack_20 & 0xffffe000) + 4);
      DAT_c0834720 = '\x01';
      iStack_20 = iVar1;
      warn_slowpath_fmt("kernel/time/timer.c",0x52d,"timer: %pF preempt leak: %08x -> %08x\n",
                        param_1);
    }
    *(int *)(((uint)&iStack_20 & 0xffffe000) + 4) = iVar1;
  }
  return;
}

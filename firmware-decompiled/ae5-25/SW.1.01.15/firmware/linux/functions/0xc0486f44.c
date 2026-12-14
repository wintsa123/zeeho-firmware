// 功能：/proc/swaps 的 poll 回调：poll_wait 挂到 seq_file 的 poll_wait 队列，若 seq->poll_event 非 0 返回 POLLIN|POLLRDNORM，否则 0。
// 名称：swaps_poll
// 地址：0xc0486f44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 swaps_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
    (*(code *)*param_2)(param_1,&DAT_c081968c,param_2);
  }
  if (*(int *)(iVar2 + 0x40) == _DAT_c0843184) {
    uVar1 = 0x41;
  }
  else {
    uVar1 = 0x4b;
    *(int *)(iVar2 + 0x40) = _DAT_c0843184;
  }
  return uVar1;
}

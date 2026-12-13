// 功能：功能未能确认；可见对 pid_task、send_sigqueue 的调用。
// 名称：posix_timer_event
// 地址：0xc0446134
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_timer_event(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x24) = param_2;
  iVar1 = pid_task(*(undefined4 *)(param_1 + 0x34),0);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = send_sigqueue(*(undefined4 *)(param_1 + 0x38),iVar1,(*(uint *)(param_1 + 0x2c) & 4) == 0
                         );
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

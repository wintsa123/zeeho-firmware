// 功能：功能未能确认；可见对 posix_timer_event、posix_cpu_timer_schedule 的调用。
// 名称：cpu_timer_fire
// 地址：0xc0447914
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpu_timer_fire(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x2c) & 0xfffffffb) != 1) {
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar1 = *(int *)(param_1 + 0x50);
      iVar2 = *(int *)(param_1 + 0x54);
      if (iVar1 == 0 && iVar2 == 0) {
        posix_timer_event(param_1,0);
        *(int *)(param_1 + 0x48) = iVar1;
        *(int *)(param_1 + 0x4c) = iVar2;
      }
      else {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        iVar1 = posix_timer_event();
        if (iVar1 != 0) {
          posix_cpu_timer_schedule(param_1);
          return;
        }
      }
      return;
    }
    wake_up_process(*(undefined4 *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

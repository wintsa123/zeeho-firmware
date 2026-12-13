// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：tty_throttle_safe
// 地址：0xc05577f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_throttle_safe(int param_1)

{
  int extraout_r1;
  int iVar1;
  code *pcVar2;
  int iVar3;
  byte in_Q;

  iVar3 = param_1 + 0x4c;
  mutex_lock(iVar3);
  iVar1 = extraout_r1;
  if ((*(uint *)(param_1 + 0x114) & 1) == 0) {
    if (*(int *)(param_1 + 0x134) != 1) {
      mutex_unlock(iVar3);
      return 1;
    }
    iVar1 = (uint)(in_Q | 0xc) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 1;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x3c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1);
      mutex_unlock(iVar3);
      return 0;
    }
  }
  mutex_unlock(iVar3,iVar1);
  return 0;
}

// 功能：功能未能确认；可见对 mutex_lock、__ps2_command 的调用。
// 名称：ps2_command
// 地址：0xc05e47e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ps2_command(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(*param_1 + 0x248);
  if (piVar1 == (int *)0x0) {
    piVar1 = param_1 + 1;
  }
  mutex_lock(piVar1);
  uVar2 = __ps2_command(param_1,param_2,param_3);
  if (*(int *)(*param_1 + 0x248) == 0) {
    mutex_unlock(param_1 + 1);
    return uVar2;
  }
  mutex_unlock();
  return uVar2;
}

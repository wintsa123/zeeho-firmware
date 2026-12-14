// 功能：创建 POSIX alarm 定时器：检查 CAP_WAKE_ALARM 权限，初始化 hrtimer 并记录 alarm 类型，挂入定时器。
// 名称：alarm_timer_create
// 地址：0xc044dc7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 alarm_timer_create(int param_1,undefined4 param_2)

{
  int iVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  if (_DAT_c0840d18 == 0) {
    return 0xffffffa1;
  }
  iVar1 = capable(0x23,param_2,
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 8) {
    iVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x10) == 9) {
    iVar1 = 1;
  }
  else {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x40) = param_1 + 0x40;
  hrtimer_init(param_1 + 0x58,*(undefined4 *)(&DAT_c0840d28 + iVar1 * 0x10),0);
  *(int *)(param_1 + 0x8c) = iVar1;
  *(undefined4 *)(param_1 + 0x78) = 0xc044de6d;
  *(undefined4 *)(param_1 + 0x88) = 0xc044dd91;
  *(undefined4 *)(param_1 + 0x90) = 0;
  return 0;
}

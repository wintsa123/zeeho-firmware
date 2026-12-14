// 功能：KeyDelegate::BaseTimeLongerThanValue(timespec,timespec,int)：比较两个 timespec 的间隔是否超过给定毫秒阈值（含 -1 无效检查），返回 0/1/2 表示关系，用于按键长按/连发判定。
// 名称：BaseTimeLongerThanValue
// 地址：0xdfa28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::BaseTimeLongerThanValue(timespec, timespec, int) */

undefined4 KeyDelegate::BaseTimeLongerThanValue(timespec param_1,timespec param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int in_stack_00000004;

  iVar4 = param_2.tv_nsec;
  iVar3 = param_2.tv_sec;
  iVar1 = param_1.tv_nsec;
  if ((((iVar3 != -1) && (iVar1 != -1)) && (param_3 != -1)) && ((iVar4 != -1 && (iVar4 <= iVar1))))
  {
    iVar2 = (iVar1 - iVar4) - in_stack_00000004 / 1000;
    if (1 < iVar2) {
      return 1;
    }
    if (iVar2 == 1) {
      if (iVar3 / 1000000 + (1000 - param_3 / 1000000) < in_stack_00000004) {
        return 2;
      }
      return 1;
    }
    if (iVar1 - iVar4 == in_stack_00000004 / 1000) {
      if (iVar3 < param_3) {
        return 2;
      }
      __aeabi_idivmod(in_stack_00000004,1000);
      if (iVar3 - param_3 < extraout_r1 * 1000000) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}

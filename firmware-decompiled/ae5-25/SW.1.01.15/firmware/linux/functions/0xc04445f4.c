// 功能：删除定时器的对外入口，直接转调删除主体
// 名称：del_timer
// 地址：0xc04445f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 del_timer(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  uVar1 = del_timer_part_0();
  return uVar1;
}

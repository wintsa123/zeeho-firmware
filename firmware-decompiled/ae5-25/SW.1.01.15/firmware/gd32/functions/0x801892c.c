// 功能：检查定时器编号并比较系统计时与到期值，当前计时小于到期值时返回真。
// 名称：FUN_0801892c
// 地址：0x801892c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801892c(uint param_1)

{
  uint uVar1;

  if (param_1 < 0x22) {
    uVar1 = FUN_0803e584();
    return uVar1 < *(uint *)(param_1 * 0xc + 0x20000bc0);
  }
  return false;
}

// 功能：写回比例定时器处理：经 fprop_new_period 计算下一周期，超期时用 mod_timer 重新定时。
// 名称：writeout_period
// 地址：0xc0468a90
// 组件：Linux
// 反编译器：Ghidra 12.2

void writeout_period(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = -*(int *)(param_1 + 0x28) - 30000;
  uVar3 = uVar2 / 300;
  iVar1 = fprop_new_period(param_1,uVar3 + 1,*(int *)(param_1 + 0x28),uVar2 * 0x1b4e81b5);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    return;
  }
  iVar1 = uVar3 * 300 + *(int *)(param_1 + 0x28) + 300;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x28) = iVar1;
  mod_timer(param_1 + 0x10,iVar1,300,param_4);
  return;
}

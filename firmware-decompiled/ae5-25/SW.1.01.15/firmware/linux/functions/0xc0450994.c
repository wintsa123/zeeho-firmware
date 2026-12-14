// 功能：futex_wait 系统调用的 restart_block 回调：恢复原始参数并重新执行 futex_wait，依据原 flags 决定是否传入剩余超时。
// 名称：futex_wait_restart
// 地址：0xc0450994
// 组件：Linux
// 反编译器：Ghidra 12.2

void futex_wait_restart(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puVar1 = (undefined4 *)0x0;
  if ((param_1[4] & 4) != 0) {
    uStack_18 = param_1[6];
    uStack_14 = param_1[7];
    puVar1 = &uStack_18;
  }
  *param_1 = 0xc0426ce5;
  futex_wait(param_1[2],param_1[4],param_1[3],puVar1,param_1[5]);
  return;
}

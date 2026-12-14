// 功能：通知 KM 策略已过期：构造策略过期事件并调用 policy_notify。
// 名称：km_policy_expired
// 地址：0xc068d7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void km_policy_expired(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 auStack_2c [2];
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_20 = 0x1b;
  puVar1 = DAT_c08321d8;
  auStack_2c[0] = param_3;
  uStack_24 = param_4;
  if ((undefined4 **)DAT_c08321d8 != &DAT_c08321d8) {
    do {
      if ((code *)puVar1[7] != (code *)0x0) {
        (*(code *)puVar1[7])(param_1,param_2,auStack_2c);
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c08321d8);
  }
  return;
}

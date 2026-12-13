// 功能：功能未能确认；可见函数指针操作。
// 名称：km_policy_notify
// 地址：0xc068d6b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void km_policy_notify(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = DAT_c08321d8;
  if ((undefined4 **)DAT_c08321d8 != &DAT_c08321d8) {
    do {
      if ((code *)puVar1[7] != (code *)0x0) {
        (*(code *)puVar1[7])(param_1,param_2,param_3);
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c08321d8);
  }
  return;
}

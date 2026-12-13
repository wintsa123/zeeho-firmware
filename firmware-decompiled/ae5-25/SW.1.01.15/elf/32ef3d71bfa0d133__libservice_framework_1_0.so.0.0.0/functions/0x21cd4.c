// 功能：BnNotifierShell：发送 Notify。
// 名称：sendNotify
// 地址：0x21cd4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::BnNotifierShell::sendNotify(android::sp<accessory::ServiceNotify>&) */

void accessory::BnNotifierShell::sendNotify(sp *param_1)

{
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00021cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  return;
}

// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002d444
// 地址：0x2d444
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d444(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002d450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)param_1[1])();
    return;
  }
  return;
}

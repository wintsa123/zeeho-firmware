// 功能：功能未能确认；可见对 __vtime_account_system 的调用。
// 名称：vtime_user_enter
// 地址：0xc0436420
// 组件：Linux
// 反编译器：Ghidra 12.2

void vtime_user_enter(int param_1)

{
  longlong lVar1;
  uint uVar2;

  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  uVar2 = *(uint *)(param_1 + 0x2a0);
  if (-1 < (int)(-30000 - uVar2)) {
    lVar1 = (ulonglong)(-uVar2 - 30000) * 10000000;
    if ((-(uint)(0xffff8ad0 < uVar2) - *(int *)(param_1 + 0x2a4)) * 10000000 +
        (int)((ulonglong)lVar1 >> 0x20) != 0 || (int)lVar1 != 0) {
      __vtime_account_system();
    }
  }
  *(undefined4 *)(param_1 + 0x2a8) = 1;
  *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x298) + 1;
  return;
}

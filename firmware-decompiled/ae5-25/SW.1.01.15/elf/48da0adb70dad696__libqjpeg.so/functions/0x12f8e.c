// 功能：功能未能确认；可见对 QIODevice::write 的调用。
// 名称：FUN_00012f8e
// 地址：0x12f8e
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void FUN_00012f8e(undefined4 *param_1)

{
  longlong lVar1;

  lVar1 = QIODevice::write(*(char **)(param_1[6] + 0x14),
                           (ulonglong)(0x1000 - *(int *)(param_1[6] + 4)));
  if (lVar1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x00012fba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1);
    return;
  }
  return;
}

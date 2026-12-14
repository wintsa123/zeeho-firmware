// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::write，根据条件分支处理。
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

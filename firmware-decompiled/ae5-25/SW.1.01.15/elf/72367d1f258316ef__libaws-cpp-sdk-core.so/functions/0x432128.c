// 功能：功能未能确认；可见对 aws_logger_get、aws_channel_schedule_task_now 的调用。
// 名称：FUN_00432128
// 地址：0x432128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00432128(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined8 uVar4;

  if ((param_2 != 0) && (*(char *)(*(int *)(param_1 + 8) + 0x40) == '\x01')) {
    bVar1 = false;
    FUN_00431f70(param_1);
    uVar4 = FUN_00431996(*(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),param_2,0
                        );
    *(undefined8 *)(param_1 + 0x1a8) = uVar4;
    if ((*(int *)(param_1 + 0x1a4) == 1) && ((*(byte *)(param_1 + 0x1b0) & 1) != 1)) {
      *(byte *)(param_1 + 0x1b0) = *(byte *)(param_1 + 0x1b0) | 1;
      bVar1 = true;
    }
    FUN_00431f8e(param_1);
    if (bVar1) {
      FUN_004318d2(param_1 + 0x2c,1);
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x805,"id=%p: Scheduling stream cross-thread work task.",param_1);
      }
      aws_channel_schedule_task_now
                (*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + 4),param_1 + 0xb8);
    }
  }
  return;
}

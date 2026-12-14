// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ecLog、DataMemoryBarrier、CarbitECSDK::SignalEvent::notifyAll，使用字符串 "INFO"，并访问全局量 LAB_00185ae2，根据条件分支处理。
// 名称：FUN_00185a94
// 地址：0x185a94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00185a94(int param_1)

{
  int *piVar1;
  int iVar2;

  ecLog(1,2,"INFO","%s loop begin",*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 2;
  DataMemoryBarrier(0x1b);
  CarbitECSDK::SignalEvent::notifyAll(*(SignalEvent **)(param_1 + 8));
  piVar1 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar1 + 0xc) == CarbitECSDK::ECLoop::beforeLoop + 1) goto LAB_00185ae2;
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  if (iVar2 < 0) {
    ecLog(1,4,"ERROR","%s failed to execute beforeLoop action of exception",
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 3;
    DataMemoryBarrier(0x1b);
  }
  do {
    piVar1 = *(int **)(param_1 + 4);
LAB_00185ae2:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (piVar1[2] != 2) goto LAB_00185af0;
    iVar2 = (**(code **)**(undefined4 **)(param_1 + 4))();
  } while (-1 < iVar2);
  ecLog(1,2,"INFO","%s breaking Loop because of exception",
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
LAB_00185af0:
  piVar1 = *(int **)(param_1 + 4);
  if (*(code **)(*piVar1 + 0x10) != CarbitECSDK::ECLoop::stopAction + 1) {
    (**(code **)(*piVar1 + 0x10))();
    piVar1 = *(int **)(param_1 + 4);
  }
  DataMemoryBarrier(0x1b);
  piVar1[2] = 4;
  DataMemoryBarrier(0x1b);
  ecLog(1,2,"INFO","%s loop end",*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
  return;
}

// 功能：功能未能确认；可见对 aws_channel_thread_is_callers_thread 的调用。
// 名称：aws_channel_trigger_read
// 地址：0x454868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_trigger_read(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;

  if (param_1 == 0) {
    uVar2 = FUN_004518b8(0x22);
  }
  else {
    cVar1 = aws_channel_thread_is_callers_thread(param_1);
    if (cVar1 == '\x01') {
      if (*(int *)(param_1 + 8) == 0) {
        uVar2 = FUN_004518b8(0x26);
      }
      else {
        piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x10);
        if (piVar3 == (int *)0x0) {
          uVar2 = FUN_004518b8(0x26);
        }
        else {
          if (*(int *)(*piVar3 + 0x24) != 0) {
            (**(code **)(*piVar3 + 0x24))(piVar3);
          }
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = FUN_004518b8(0x26);
    }
  }
  return uVar2;
}

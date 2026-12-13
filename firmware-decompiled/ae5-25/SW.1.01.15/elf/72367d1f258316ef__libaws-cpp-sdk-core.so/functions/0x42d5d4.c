// 功能：功能未能确认；可见对 aws_logger_get、aws_h1_connection_try_process_read_messages 的调用。
// 名称：FUN_0042d5d4
// 地址：0x42d5d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042d5d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  if ((*(byte *)(iVar4 + 0x168) & 7) >> 2 == 1) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 5 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,6,0x801,
                 "id=%p: Handler in read direction incremented read window by %zu. Sending queued messages, if any."
                 ,iVar4,param_3);
    }
    aws_h1_connection_try_process_read_messages(iVar4);
  }
  else {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x801,
                 "id=%p: HTTP connection cannot have a downstream handler without first switching protocols"
                 ,iVar4);
    }
    FUN_00428868(0x26);
    uVar3 = aws_last_error();
    FUN_00429e5c(iVar4,uVar3);
  }
  return 0;
}

// 功能：功能未能确认；可见对 aws_h1_connection_lock_synced_data、aws_h1_connection_unlock_synced_data 的调用。
// 名称：aws_h1_stream_cancel
// 地址：0x42a49c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_stream_cancel(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  iVar4 = *(int *)(param_1 + 8);
  aws_h1_connection_lock_synced_data(iVar4);
  if ((*(int *)(param_1 + 0x1a4) == 1) && ((*(byte *)(iVar4 + 0x1a4) & 3) >> 1 == 1)) {
    aws_h1_connection_unlock_synced_data(iVar4);
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 3 < uVar2)) {
      pcVar5 = *(code **)*piVar1;
      uVar3 = aws_error_name(param_2);
      (*pcVar5)(piVar1,4,0x801,
                "id=%p: Connection shutting down due to stream=%p cancelled with error code %d (%s)."
                ,iVar4,param_1,param_2,uVar3);
    }
    FUN_00429cec(iVar4,0,0,1,param_2);
  }
  else {
    aws_h1_connection_unlock_synced_data(iVar4);
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 4 < uVar2)) {
      (**(code **)*piVar1)(piVar1,5,0x805,"id=%p: Stream not active, nothing to cancel.",param_1);
    }
  }
  return;
}

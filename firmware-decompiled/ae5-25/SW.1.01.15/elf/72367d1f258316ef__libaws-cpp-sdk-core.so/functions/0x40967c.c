// 功能：功能未能确认；可见对 aws_http_message_destroy、aws_retry_token_record_success 的调用。
// 名称：FUN_0040967c
// 地址：0x40967c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0040967c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;

  iVar5 = *(int *)(param_3 + 4);
  aws_http_message_destroy(*(undefined4 *)(param_3 + 0x14));
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  uVar1 = (**(code **)(*(int *)(iVar5 + 0xc) + 0x18))(param_1);
  (**(code **)(*(int *)(iVar5 + 0xc) + 0x20))(param_1);
  (**(code **)(*(int *)(iVar5 + 0xc) + 0xc))(*(undefined4 *)(iVar5 + 4),uVar1);
  if (param_2 == 0) {
    iVar4 = aws_retry_token_record_success(*(undefined4 *)(param_3 + 0x3c));
    if (((iVar4 != 0) && (piVar2 = (int *)aws_logger_get(), piVar2 != (int *)0x0)) &&
       (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 1 < uVar3)) {
      pcVar6 = *(code **)*piVar2;
      uVar1 = aws_last_error();
      uVar1 = aws_error_str(uVar1);
      (*pcVar6)(piVar2,2,0x1804,"id=%p: Error while recording successful retry: %s",iVar5,uVar1);
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 2 < uVar3)) {
      pcVar6 = *(code **)*piVar2;
      uVar1 = aws_error_str(param_2);
      (*pcVar6)(piVar2,3,0x1804,"id=%p: Stream completed with error code %d(%s)",iVar5,param_2,uVar1
               );
    }
    iVar4 = aws_retry_strategy_schedule_retry(*(undefined4 *)(param_3 + 0x3c),0,0x4095e9,param_3);
    if (iVar4 == 0) {
      piVar2 = (int *)aws_logger_get();
      if (piVar2 == (int *)0x0) {
        return;
      }
      uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804);
      if (uVar3 < 5) {
        return;
      }
      (**(code **)*piVar2)
                (piVar2,5,0x1804,
                 "id=%p: Stream completed, retrying the last request on a new connection.",iVar5);
      return;
    }
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1804), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x1804,"id=%p: Stream completed, retries have been exhausted.",iVar5);
    }
    *(int *)(param_3 + 0x48) = param_2;
  }
  FUN_004093a0(param_3);
  return;
}

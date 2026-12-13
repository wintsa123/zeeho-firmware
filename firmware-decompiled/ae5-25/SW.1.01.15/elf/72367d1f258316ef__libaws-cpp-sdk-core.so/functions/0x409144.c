// 功能：功能未能确认；可见对 aws_byte_cursor_from_c_str、aws_logger_get 的调用。
// 名称：FUN_00409144
// 地址：0x409144
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00409144(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  int *local_18;
  int local_14;

  aws_byte_cursor_from_c_str(&local_20,&DAT_0059a460);
  local_14 = FUN_004088dc(param_1,local_20,uStack_1c,0,param_1);
  if (local_14 == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x1804), 1 < uVar1)) {
      pcVar4 = *(code **)*local_18;
      uVar2 = aws_last_error();
      uVar2 = aws_error_str(uVar2);
      (*pcVar4)(local_18,2,0x1804,"(id=%p) IMDS client failed to query token with error: %s.",
                param_1,uVar2);
    }
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(local_14 + 0x42) = 1;
    iVar3 = aws_retry_strategy_acquire_retry_token
                      (*(undefined4 *)(param_1 + 8),0,0x409829,local_14,100,0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_004089d8(local_14);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

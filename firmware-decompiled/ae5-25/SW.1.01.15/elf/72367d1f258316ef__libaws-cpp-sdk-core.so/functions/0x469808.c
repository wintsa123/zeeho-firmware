// 功能：功能未能确认；可见对 aws_logger_get 的调用。
// 名称：aws_tls_key_operation_complete
// 地址：0x469808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_key_operation_complete(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  int *local_18;
  int *local_14;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  if (param_1 == 0) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x404), 1 < uVar1)) {
      (**(code **)*local_18)
                (local_18,2,0x404,
                 "Operation complete: operation is null and therefore cannot be set to complete!");
    }
  }
  else {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x404), 4 < uVar1)) {
      (**(code **)*local_14)
                (local_14,5,0x404,"id=%p: TLS key operation complete with %zu bytes of output data",
                 *(undefined4 *)(local_1c + 8),local_24);
    }
    FUN_004696e4(local_1c,0,&local_24);
  }
  return;
}

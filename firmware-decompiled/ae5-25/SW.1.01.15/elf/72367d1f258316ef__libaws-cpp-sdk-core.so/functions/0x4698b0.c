// 功能：功能未能确认；可见对 aws_logger_get、aws_error_name 的调用。
// 名称：aws_tls_key_operation_complete_with_error
// 地址：0x4698b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_key_operation_complete_with_error(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int local_28;

  if (param_1 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x404,
                 "Operation complete with error: operation is null and therefore cannot be set to complete!"
                );
    }
  }
  else {
    local_28 = param_2;
    if (param_2 == 0) {
      local_28 = 3;
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 1 < uVar2)) {
        pcVar4 = *(code **)*piVar1;
        uVar5 = *(undefined4 *)(param_1 + 8);
        uVar3 = aws_error_name(3);
        (*pcVar4)(piVar1,2,0x404,
                  "id=%p: TLS key operation completed with error, but no error-code set. Using %s",
                  uVar5,uVar3);
      }
    }
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x404), 1 < uVar2)) {
      pcVar4 = *(code **)*piVar1;
      uVar5 = *(undefined4 *)(param_1 + 8);
      uVar3 = aws_error_name(local_28);
      (*pcVar4)(piVar1,2,0x404,"id=%p: TLS key operation complete with error %s",uVar5,uVar3);
    }
    FUN_004696e4(param_1,local_28,0);
  }
  return;
}

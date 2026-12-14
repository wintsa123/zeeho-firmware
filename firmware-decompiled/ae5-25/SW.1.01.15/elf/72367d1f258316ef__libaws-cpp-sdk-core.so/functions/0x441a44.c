// 功能：响应用户请求发送 RST_STREAM：记录用户请求的错误码名称与数值，然后调用内部重置流函数并传入错误码和错误 ID 0x81e
// 名称：FUN_00441a44
// 地址：0x441a44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00441a44(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;

  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 5 < uVar2)) {
    pcVar4 = *(code **)*piVar1;
    uVar3 = aws_http2_error_code_to_str(param_2);
    (*pcVar4)(piVar1,6,0x805,"id=%p: User requested RST_STREAM with error code %s (0x%x)",param_1,
              uVar3,param_2);
  }
  uVar3 = FUN_004417f4(param_1,param_2,0x81e,0);
  return uVar3;
}

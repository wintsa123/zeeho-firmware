// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_http_stream_get_incoming_request_method
// 地址：0x450624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_stream_get_incoming_request_method(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xac) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream && stream->server_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x495);
  }
  if (*(int *)(*(int *)(param_1 + 0xac) + 4) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x805), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x805,"id=%p: Request method not yet received.",param_1);
    }
    uVar3 = FUN_0044cc3c(0x80e);
  }
  else {
    uVar3 = (*(undefined4 **)(param_1 + 0xac))[1];
    *param_2 = **(undefined4 **)(param_1 + 0xac);
    param_2[1] = uVar3;
    uVar3 = 0;
  }
  return uVar3;
}

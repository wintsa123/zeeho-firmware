// 功能：功能未能确认；可见对 aws_fatal_assert、aws_http_connection_is_server 的调用。
// 名称：aws_http_stream_new_server_request_handler
// 地址：0x450284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_stream_new_server_request_handler(int *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("options",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x446);
  }
  if (((*param_1 != 0) && (param_1[1] != 0)) &&
     (cVar1 = aws_http_connection_is_server(param_1[1]), cVar1 == '\x01')) {
    uVar4 = (**(code **)(*(int *)param_1[1] + 0x30))(param_1);
    return uVar4;
  }
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
    (**(code **)*piVar2)
              (piVar2,2,0x801,
               "id=%p: Cannot create server request handler stream, options are invalid.",param_1[1]
              );
  }
  FUN_0044cc3c(0x22);
  return 0;
}

// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_http_stream_acquire
// 地址：0x4503c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_stream_acquire(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x45d);
  }
  iVar1 = FUN_0044db68(param_1 + 0x2c,1);
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
    (**(code **)*piVar2)
              (piVar2,6,0x805,"id=%p: Stream refcount acquired, %zu remaining.",param_1,iVar1 + 1);
  }
  return param_1;
}

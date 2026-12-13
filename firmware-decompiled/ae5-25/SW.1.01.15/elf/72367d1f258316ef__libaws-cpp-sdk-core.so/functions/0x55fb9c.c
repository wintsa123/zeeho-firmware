// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_secure_zero
// 地址：0x55fb9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_secure_zero(void *param_1,size_t param_2)

{
  if ((param_1 == (void *)0x0) || (param_2 == 0)) {
    if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("bufsize == 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/common.c"
                       ,0x2b);
    }
  }
  else {
    memset(param_1,0,param_2);
  }
  return;
}

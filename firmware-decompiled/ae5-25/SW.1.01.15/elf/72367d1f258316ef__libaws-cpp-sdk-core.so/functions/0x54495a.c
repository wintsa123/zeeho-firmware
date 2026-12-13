// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_huffman_encoder_init
// 地址：0x54495a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_huffman_encoder_init(int *param_1,int param_2)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0xe);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("coder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0xf);
  }
  memset(param_1,0,0x10);
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 0xff;
  return;
}

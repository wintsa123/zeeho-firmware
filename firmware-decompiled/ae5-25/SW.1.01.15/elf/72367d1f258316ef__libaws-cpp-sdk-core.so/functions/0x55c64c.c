// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_array_eq_ignore_case
// 地址：0x55c64c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_array_eq_ignore_case(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint local_c;

  if (((param_2 != 0) && (param_2 != 0)) && (param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(len_a == 0) || (((len_a) == 0) || (array_a))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,399);
  }
  if (((param_4 != 0) && (param_4 != 0)) && (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(len_b == 0) || (((len_b) == 0) || (array_b))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x191);
  }
  if (param_2 == param_4) {
    for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
      if ((&DAT_0063fb88)[*(byte *)(local_c + param_1)] !=
          (&DAT_0063fb88)[*(byte *)(local_c + param_3)]) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

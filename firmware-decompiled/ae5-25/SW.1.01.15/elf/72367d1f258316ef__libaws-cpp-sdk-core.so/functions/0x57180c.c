// 功能：十六进制数字转换：断言输入小于 16，返回对应的 0-9 或 a-f 字符，供百分号编码输出使用
// 名称：FUN_0057180c
// 地址：0x57180c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char FUN_0057180c(byte param_1)

{
  char cVar1;

  if (0xf < param_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("value < 16",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/uri.c"
                     ,0x1c2);
  }
  if (param_1 < 10) {
    cVar1 = param_1 + 0x30;
  }
  else {
    cVar1 = param_1 + 0x37;
  }
  return cVar1;
}

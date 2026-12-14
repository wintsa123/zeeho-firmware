// 功能：比较 aws_string 与以 NUL 结尾的 C 字符串：校验字符串有效性，同为空指针为真、任一为空为假，否则调用 aws_array_eq_c_str 比较字符串数据区和 C 字符串。
// 名称：aws_string_eq_c_str
// 地址：0x56e6d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_eq_c_str(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (cVar1 = FUN_0056ddd0(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!str || aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x17c);
  }
  if ((param_1 == 0) && (param_2 == 0)) {
    uVar2 = 1;
  }
  else if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = aws_array_eq_c_str(param_1 + 8,*(undefined4 *)(param_1 + 4),param_2);
  }
  return uVar2;
}

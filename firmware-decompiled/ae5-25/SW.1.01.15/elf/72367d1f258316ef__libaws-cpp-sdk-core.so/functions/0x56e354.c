// 功能：忽略大小写比较两个 aws_string：校验有效性后处理同一指针为真、空指针为假，其余调用 aws_array_eq_ignore_case 比较长度与字符数据。
// 名称：aws_string_eq_ignore_case
// 地址：0x56e354
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_eq_ignore_case(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (cVar1 = FUN_0056ddd0(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!a || aws_string_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x132);
  }
  if ((param_2 != 0) && (cVar1 = FUN_0056ddd0(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!b || aws_string_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x133);
  }
  if (param_1 == param_2) {
    uVar2 = 1;
  }
  else if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = aws_array_eq_ignore_case
                      (param_1 + 8,*(undefined4 *)(param_1 + 4),param_2 + 8,
                       *(undefined4 *)(param_2 + 4));
  }
  return uVar2;
}

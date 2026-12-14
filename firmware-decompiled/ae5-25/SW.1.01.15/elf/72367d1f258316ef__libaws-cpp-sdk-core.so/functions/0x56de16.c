// 功能：从 C 字符串创建 aws_string：断言分配器和 C 字符串非空，用 strlen 计算长度后委托 aws_string_new_from_array 复制内容。
// 名称：aws_string_new_from_c_str
// 地址：0x56de16
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_new_from_c_str(int param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == (char *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator && c_str",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xb9);
  }
  sVar1 = strlen(param_2);
  uVar2 = aws_string_new_from_array(param_1,param_2,sVar1);
  return uVar2;
}

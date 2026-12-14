// 功能：从已有 aws_string 复制创建新字符串：断言分配器有效且源字符串有效，以源对象偏移 8 的数据指针和偏移 4 的长度调用数组构造函数复制。
// 名称：aws_string_new_from_string
// 地址：0x56df34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_string_new_from_string(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (cVar1 = FUN_0056ddd0(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator && aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xd1);
  }
  uVar2 = aws_string_new_from_array(param_1,param_2 + 8,*(undefined4 *)(param_2 + 4));
  return uVar2;
}

// 功能：计算 C 字符串的哈希：校验 C 字符串有效，初始化两个64位哈希状态常量（0x885a308d/0x3243f6a8 处），以 strlen 长度调用混合核心并返回64位结果。
// 名称：aws_hash_c_string
// 地址：0x567938
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_hash_c_string(char *param_1)

{
  char cVar1;
  size_t sVar2;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;

  cVar1 = FUN_00564912(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_c_string_is_valid(item)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3b5);
  }
  local_10 = 0x3243f6a8;
  local_14 = 0x885a308d;
  local_c = param_1;
  sVar2 = strlen(param_1);
  FUN_0056556a(local_c,sVar2,&local_14,&local_10);
  return CONCAT44(local_10,local_14);
}

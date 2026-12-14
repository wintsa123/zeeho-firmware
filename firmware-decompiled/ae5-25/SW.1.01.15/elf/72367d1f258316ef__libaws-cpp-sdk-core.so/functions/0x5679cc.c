// 功能：计算 aws_string 的哈希：校验字符串有效，取数据指针与长度，用与 C 字符串哈希相同的初始常量调用混合核心，返回64位结果。
// 名称：aws_hash_string
// 地址：0x5679cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_hash_string(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  cVar1 = FUN_005648cc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(item)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3c0);
  }
  local_10 = 0x3243f6a8;
  local_14 = 0x885a308d;
  local_c = param_1;
  uVar2 = FUN_0056488c(param_1);
  FUN_0056556a(uVar2,*(undefined4 *)(local_c + 4),&local_14,&local_10);
  cVar1 = FUN_005648cc(local_c);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3c6);
  }
  return CONCAT44(local_10,local_14);
}

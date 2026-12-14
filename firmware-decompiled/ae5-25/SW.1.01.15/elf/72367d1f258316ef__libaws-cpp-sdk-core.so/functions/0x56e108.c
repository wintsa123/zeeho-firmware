// 功能：比较两个 aws_string：先校验非空参数对应的字符串有效，两指针相同返回0，任一为空按空值顺序返回-1或1；否则用 memcmp 比较两者公共长度部分，前缀相等时按长度决定大小（较短者在前），返回比较结果。
// 名称：aws_string_compare
// 地址：0x56e108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_string_compare(int param_1,int param_2)

{
  char cVar1;
  void *__s1;
  void *__s2;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint __n;

  if ((param_1 != 0) && (cVar1 = FUN_0056ddd0(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!a || aws_string_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xf1);
  }
  if ((param_2 != 0) && (cVar1 = FUN_0056ddd0(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!b || aws_string_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0xf2);
  }
  if (param_1 == param_2) {
    iVar2 = 0;
  }
  else if (param_1 == 0) {
    iVar2 = -1;
  }
  else if (param_2 == 0) {
    iVar2 = 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 4);
    uVar4 = *(uint *)(param_2 + 4);
    __n = uVar3;
    if (uVar4 <= uVar3) {
      __n = uVar4;
    }
    __s1 = (void *)FUN_0056dd8e(param_1);
    __s2 = (void *)FUN_0056dd8e(param_2);
    iVar2 = memcmp(__s1,__s2,__n);
    cVar1 = FUN_0056ddd0(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_string_is_valid(a)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                       ,0x102);
    }
    cVar1 = FUN_0056ddd0(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_string_is_valid(b)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                       ,0x103);
    }
    if (iVar2 == 0) {
      if (uVar3 == uVar4) {
        iVar2 = 0;
      }
      else if (uVar4 < uVar3) {
        iVar2 = 1;
      }
      else {
        iVar2 = -1;
      }
    }
  }
  return iVar2;
}

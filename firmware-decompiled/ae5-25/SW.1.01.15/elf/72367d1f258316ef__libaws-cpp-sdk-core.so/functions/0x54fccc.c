// 功能：解析端点规则 JSON 对象：遍历成员字段并插入哈希表/返回值回调；入参 param_1、param_2、param_3、param_4，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054fccc
// 地址：0x54fccc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054fccc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_1c;
  int local_18;
  int *local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xbf);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00634a04,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xc0);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("table",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0xc1);
  }
  local_1c = param_1;
  local_18 = param_3;
  iVar1 = aws_json_const_iterate_object(param_2,param_4,&local_1c);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_14 = (int *)aws_logger_get();
    if ((local_14 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_14 + 4))(local_14,0x3c02), 1 < uVar2)) {
      (**(code **)*local_14)(local_14,2,0x3c02,"Failed to iterate through member fields.");
    }
    uVar3 = FUN_0054f090(0x3c04);
  }
  return uVar3;
}

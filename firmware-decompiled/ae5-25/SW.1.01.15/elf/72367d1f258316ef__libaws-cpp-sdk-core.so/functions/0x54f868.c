// 功能：取出端点参数的默认字符串值；入参 param_1、param_2，主要调用 FUN_0054f090，并更新 p1+0xc、p1+0x20、p1+0x1c 指针对应字段，返回状态码（0 成功、-1 失败等）。
// 名称：aws_endpoints_parameter_get_default_string
// 地址：0x54f868
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_endpoints_parameter_get_default_string(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = DAT_00687914;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("parameter",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x33);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_cursor",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_ruleset.c"
                     ,0x34);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
    param_2[1] = uVar1;
    uVar1 = 0;
  }
  else {
    *param_2 = DAT_00687910;
    param_2[1] = uVar1;
    uVar1 = FUN_0054f090(0x22);
  }
  return uVar1;
}

// 功能：功能未能确认。
// 名称：aws_endpoints_get_supported_ruleset_version
// 地址：0x54f7cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_endpoints_get_supported_ruleset_version(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_0068790c;
  *param_1 = DAT_00687908;
  param_1[1] = uVar1;
  return param_1;
}

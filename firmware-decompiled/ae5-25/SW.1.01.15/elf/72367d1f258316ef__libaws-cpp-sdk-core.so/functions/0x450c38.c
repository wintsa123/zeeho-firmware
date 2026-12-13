// 功能：调用 FUN_00450bb0 并返回其结果。
// 名称：aws_strutil_is_lowercase_http_token
// 地址：0x450c38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_strutil_is_lowercase_http_token(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00450bb0(param_1,param_2,&DAT_005b238c);
  return uVar1;
}

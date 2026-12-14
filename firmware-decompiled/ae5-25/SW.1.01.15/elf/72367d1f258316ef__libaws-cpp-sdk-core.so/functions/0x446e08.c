// 功能：把 HTTP 方法名字符串映射为枚举值：查全局方法表，未识别方法返回 0
// 名称：aws_http_str_to_method
// 地址：0x446e08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_http_str_to_method(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  iVar1 = FUN_00446d20(&DAT_0068949c,&local_18);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}

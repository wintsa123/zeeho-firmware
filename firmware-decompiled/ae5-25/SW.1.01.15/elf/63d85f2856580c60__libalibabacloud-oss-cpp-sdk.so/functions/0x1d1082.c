// 功能：功能未能确认；函数体调用了 FUN_001d0f46。
// 名称：FUN_001d1082
// 地址：0x1d1082
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d1082(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;

  local_c = param_1;
  FUN_001d0f46(param_2,&local_c);
  return local_c;
}

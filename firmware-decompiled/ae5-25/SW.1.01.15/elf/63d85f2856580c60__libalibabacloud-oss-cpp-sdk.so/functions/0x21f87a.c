// 功能：功能未能确认；函数体调用了 FUN_0021f386。
// 名称：FUN_0021f87a
// 地址：0x21f87a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f87a(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (undefined4 *)FUN_0021f386(&local_c);
  return *puVar1;
}

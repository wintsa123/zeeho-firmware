// 功能：功能未能确认；函数体调用了 FUN_002227b0。
// 名称：FUN_002227c6
// 地址：0x2227c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002227c6(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_002227b0(local_10);
  return local_c;
}

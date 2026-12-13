// 功能：功能未能确认；函数体调用了 FUN_001a1dd8、FUN_001a1e08。
// 名称：FUN_001a1ce2
// 地址：0x1a1ce2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a1ce2(undefined4 param_1)

{
  undefined1 auStack_c [4];

  FUN_001a1dd8(auStack_c);
  FUN_001a1e08(param_1,auStack_c);
  FUN_001a1df0(auStack_c);
  return param_1;
}

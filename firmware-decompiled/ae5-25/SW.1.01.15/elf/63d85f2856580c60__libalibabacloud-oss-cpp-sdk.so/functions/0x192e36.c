// 功能：功能未能确认；函数体调用了 FUN_001979fa、FUN_00197a2a。
// 名称：FUN_00192e36
// 地址：0x192e36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00192e36(undefined4 param_1)

{
  undefined1 auStack_c [4];

  FUN_001979fa(auStack_c);
  FUN_00197a2a(param_1,auStack_c);
  FUN_00197a12(auStack_c);
  return param_1;
}

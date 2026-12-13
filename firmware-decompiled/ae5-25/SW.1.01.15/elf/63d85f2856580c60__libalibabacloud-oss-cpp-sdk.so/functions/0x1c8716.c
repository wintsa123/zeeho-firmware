// 功能：功能未能确认；函数体调用了 FUN_001cadd0、FUN_001cae0a。
// 名称：FUN_001c8716
// 地址：0x1c8716
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c8716(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_c [4];

  FUN_001cadd0(auStack_c,param_1);
  FUN_001cae0a(auStack_c,param_2,param_3);
  FUN_001cadf2(auStack_c);
  return;
}

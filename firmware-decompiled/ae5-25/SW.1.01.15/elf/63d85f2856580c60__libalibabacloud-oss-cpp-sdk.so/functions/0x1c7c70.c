// 功能：功能未能确认；函数体调用了 FUN_001ca620、FUN_001ca65a。
// 名称：FUN_001c7c70
// 地址：0x1c7c70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c7c70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_c [4];

  FUN_001ca620(auStack_c,param_1);
  FUN_001ca65a(auStack_c,param_2,param_3);
  FUN_001ca642(auStack_c);
  return;
}

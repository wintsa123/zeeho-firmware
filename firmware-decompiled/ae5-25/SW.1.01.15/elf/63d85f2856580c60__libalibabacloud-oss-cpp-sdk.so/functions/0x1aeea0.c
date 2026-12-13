// 功能：功能未能确认；函数体调用了 FUN_0017f2f0、FUN_001af7f0。
// 名称：FUN_001aeea0
// 地址：0x1aeea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aeea0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];

  FUN_0017f2f0(auStack_c);
  uVar1 = FUN_001af7f0(param_2);
  FUN_001af806(param_1,auStack_c,uVar1);
  FUN_0017f308(auStack_c);
  return param_1;
}

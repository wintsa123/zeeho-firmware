// 功能：功能未能确认；函数体调用了 FUN_001c3dc8、FUN_001be4b0。
// 名称：FUN_001bea40
// 地址：0x1bea40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bea40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001c3dc8(param_2);
  uVar1 = FUN_001be4b0(param_1,uVar1);
  return uVar1;
}

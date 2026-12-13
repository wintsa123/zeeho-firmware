// 功能：功能未能确认；函数体调用了 FUN_001ce1e8、FUN_001ce1fe。
// 名称：FUN_001cda9a
// 地址：0x1cda9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cda9a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001ce1e8(param_1);
  uVar2 = FUN_001ce1e8(param_2);
  uVar1 = FUN_001ce1fe(uVar1,uVar2,param_3);
  return uVar1;
}

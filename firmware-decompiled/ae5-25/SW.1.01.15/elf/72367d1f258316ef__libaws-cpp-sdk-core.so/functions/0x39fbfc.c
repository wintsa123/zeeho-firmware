// 功能：功能未能确认；函数体调用了 FUN_003a1524、FUN_0038401c。
// 名称：FUN_0039fbfc
// 地址：0x39fbfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fbfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [24];

  uVar1 = FUN_003a1524(param_2);
  FUN_0038401c(auStack_20,uVar1);
  FUN_003a153a(param_1,auStack_20);
  FUN_00384002(auStack_20);
  return param_1;
}

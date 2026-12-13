// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_004641f6
// 地址：0x4641f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004641f6(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0x41f;
  }
  else {
    uVar1 = FUN_00463368(param_2);
  }
  return uVar1;
}

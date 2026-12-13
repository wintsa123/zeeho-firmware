// 功能：功能未能确认；函数体调用了 FUN_0040c180、FUN_0040d906。
// 名称：FUN_0040d9b8
// 地址：0x40d9b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d9b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0040c180(param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_0040d906(param_1,param_3);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

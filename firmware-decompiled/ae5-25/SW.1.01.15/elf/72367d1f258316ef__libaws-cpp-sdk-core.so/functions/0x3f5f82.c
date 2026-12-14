// 功能：引用计数增加的运行时分派：调用 FUN_003f5ea2 选择路径，为 0 走非原子 FUN_003f5f36，否则走带屏障的 FUN_003f5ed0。
// 名称：FUN_003f5f82
// 地址：0x3f5f82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f5f82(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_003f5ea2();
  if (iVar1 == 0) {
    uVar2 = FUN_003f5f36(param_1,param_2);
  }
  else {
    uVar2 = FUN_003f5ed0(param_1,param_2);
  }
  return uVar2;
}

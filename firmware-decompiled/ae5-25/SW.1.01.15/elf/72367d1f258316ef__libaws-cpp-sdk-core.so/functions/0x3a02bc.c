// 功能：功能未能确认；函数体调用了 FUN_003a1cc8、FUN_003960dc。
// 名称：FUN_003a02bc
// 地址：0x3a02bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a02bc(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a1cc8(param_1);
  uVar1 = FUN_003960dc(uVar1);
  return uVar1;
}

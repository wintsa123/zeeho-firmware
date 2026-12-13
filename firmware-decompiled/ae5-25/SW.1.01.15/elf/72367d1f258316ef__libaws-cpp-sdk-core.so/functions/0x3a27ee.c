// 功能：功能未能确认；函数体调用了 FUN_003a2f38、FUN_003a2f50。
// 名称：FUN_003a27ee
// 地址：0x3a27ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a27ee(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2f38(param_1);
  uVar1 = FUN_003a2f50(uVar1);
  return uVar1;
}

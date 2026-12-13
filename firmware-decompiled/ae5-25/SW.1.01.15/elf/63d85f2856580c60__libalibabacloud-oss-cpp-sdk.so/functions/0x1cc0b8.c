// 功能：功能未能确认；函数体调用了 FUN_001ccee8、FUN_001ccf44。
// 名称：FUN_001cc0b8
// 地址：0x1cc0b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cc0b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001ccee8(param_1);
  uVar2 = FUN_001ccee8(param_2);
  uVar1 = FUN_001ccf44(uVar1,uVar2,param_3);
  return uVar1;
}

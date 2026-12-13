// 功能：功能未能确认；函数体调用了 FUN_000b8c54、FUN_000b8c7c。
// 名称：FUN_000b8bdc
// 地址：0xb8bdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8bdc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_000b8c54(param_3);
  uVar1 = FUN_000b8c7c(param_1,param_2,uVar1);
  return uVar1;
}

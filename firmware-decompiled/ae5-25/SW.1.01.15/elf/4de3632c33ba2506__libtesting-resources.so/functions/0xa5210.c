// 功能：功能未能确认；函数体调用了 FUN_000b720c、FUN_000a50de。
// 名称：FUN_000a5210
// 地址：0xa5210
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5210(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000b720c(param_1);
  uVar1 = FUN_000a50de(uVar1,param_2);
  return uVar1;
}

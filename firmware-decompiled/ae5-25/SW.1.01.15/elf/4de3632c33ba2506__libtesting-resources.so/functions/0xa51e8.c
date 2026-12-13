// 功能：功能未能确认；函数体调用了 FUN_000b71f4、FUN_000a50de。
// 名称：FUN_000a51e8
// 地址：0xa51e8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a51e8(undefined1 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000b71f4(param_1);
  uVar1 = FUN_000a50de(uVar1,param_2);
  return uVar1;
}

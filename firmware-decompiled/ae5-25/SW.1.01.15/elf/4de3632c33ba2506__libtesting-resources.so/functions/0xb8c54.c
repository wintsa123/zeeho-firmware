// 功能：功能未能确认；函数体调用了 FUN_000b8e0c、FUN_000b8e22。
// 名称：FUN_000b8c54
// 地址：0xb8c54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8c54(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_14 [2];
  undefined4 local_c;

  local_14[0] = param_1;
  puVar1 = (undefined4 *)FUN_000b8e0c(local_14);
  FUN_000b8e22(&local_c,*puVar1);
  return local_c;
}

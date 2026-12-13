// 功能：功能未能确认；函数体调用了 FUN_000b8ca8。
// 名称：FUN_000b8cbe
// 地址：0xb8cbe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8cbe(undefined4 param_1,undefined1 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;

  local_10[0] = param_2;
  local_c = param_1;
  FUN_000b8ca8(local_10);
  return local_c;
}

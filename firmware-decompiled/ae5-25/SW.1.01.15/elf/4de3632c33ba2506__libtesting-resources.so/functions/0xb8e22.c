// 功能：从字符值构造字符串迭代器辅助对象。
// 名称：FUN_000b8e22
// 地址：0xb8e22
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b8e22(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_10;
  undefined4 *local_c;

  local_10 = param_2;
  local_c = param_1;
  puVar1 = (undefined4 *)FUN_000b8e0c(&local_10);
  *local_c = *puVar1;
  return local_c;
}
